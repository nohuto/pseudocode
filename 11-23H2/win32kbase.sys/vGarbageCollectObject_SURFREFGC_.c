/*
 * XREFs of ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgShareLockEx
 */

void __fastcall vGarbageCollectObject<SURFREFGC>(struct HOBJ__ *a1)
{
  struct OBJECT *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-50h] BYREF
  int v5; // [rsp+38h] [rbp-48h]
  _BYTE v6[32]; // [rsp+50h] [rbp-30h] BYREF
  struct OBJECT *v7; // [rsp+70h] [rbp-10h]
  _BYTE v8[8]; // [rsp+78h] [rbp-8h] BYREF

  SURFREF::SURFREF((SURFREF *)v6);
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v8);
  v2 = HmgShareLockEx(a1, 5, 0);
  v7 = v2;
  if ( v2 && *((_DWORD *)v2 + 2) <= 1u && _bittest16((const signed __int16 *)v2 + 7, 0xEu) )
  {
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v4, a1, 0, 0, 0);
    if ( v5 && (*(_DWORD *)(v4 + 8) & 0xFFFFFFFE) == 0x80000012 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
      if ( (unsigned int)SURFACE::bDeleteSurface((__int64)v7, 1, 0) )
      {
        v7 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v3) + 24) + 1908LL));
      }
    }
    else
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    }
    if ( v5 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    }
  }
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v8);
  SURFREF::~SURFREF((SURFREF *)v6);
}
