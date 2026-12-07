/*
 * XREFs of FreeDdeXact
 * Callers:
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     FindQMsg
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     ?RemovePublicObject@@YAHIPEAX@Z
 *     GreDeleteServerMetaFile
 */

// write access to const memory has been detected, the output may be wrong!
struct _HANDLEENTRY *__fastcall FreeDdeXact(__int64 a1)
{
  struct _HANDLEENTRY *result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v5, a1);
  result = (struct _HANDLEENTRY *)HMMarkObjectDestroy(a1);
  if ( (_DWORD)result )
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( v4 )
    {
      if ( (*(_DWORD *)(v4 + 16) & 0x24) != 0 )
      {
        GreDeleteServerMetaFile(*(_QWORD *)(v4 + 48), v3);
      }
      if ( (*(_DWORD *)(a1 + 64) & 0x2000) != 0 )
      {
        RemovePublicObject(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 74LL), *(void **)(*(_QWORD *)(a1 + 56) + 48LL));
        *(_DWORD *)(a1 + 64) &= ~0x2000u;
      }
      Win32FreePool(*(void **)(a1 + 56));
    }
    result = (struct _HANDLEENTRY *)HMFreeObject(a1);
  }
  if ( v5 )
  {
    result = gphePrimaryDestroyTarget;
    gphePrimaryDestroyTarget = 0LL;
  }
  return result;
}
