/*
 * XREFs of DestroyMonitor
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     CleanupGDI
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     ??4?$SharedMixedObjectPointerFieldpMonitorFirst@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ??4?$SharedMixedObjectPointerFieldpMonitorPrimary@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetKernelHandleToRimObj@CHidInput@@QEAAJPEAPEAX@Z
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetzzzUpdateCursorSizes
 *     HMFreeObject
 *     HMMarkObjectDestroy
 */

__int64 __fastcall DestroyMonitor(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  char *v4; // rcx
  void **i; // rcx
  char *v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // rax
  char *v10; // rdx
  __int64 result; // rax
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF
  char v13; // [rsp+30h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v13, a1);
  Handle = 0LL;
  v3 = SGDGetUserSessionState(v2);
  if ( (int)CHidInput::GetKernelHandleToRimObj(*(CHidInput **)(v3 + 16840), &Handle) >= 0 )
  {
    rimOnCheckPointerDeviceMonitors((char *)Handle, (struct tagMONITOR *)a1);
    ZwClose(Handle);
  }
  v4 = (char *)*((_QWORD *)gpDispInfo + 13);
  if ( v4 )
  {
    if ( v4 == a1 )
    {
      tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorFirst<tagMONITOR>::operator=(
        (_QWORD *)gpDispInfo + 13,
        *((_QWORD *)a1 + 7));
    }
    else
    {
      for ( i = (void **)(v4 + 56); ; i = (void **)(v6 + 56) )
      {
        v6 = (char *)*i;
        if ( !*i )
        {
          break;
        }
        if ( v6 == a1 )
        {
          v7 = (_QWORD *)*((_QWORD *)a1 + 7);
          if ( v7 )
          {
            v8 = v7[6];
          }
          else
          {
            v8 = 0LL;
          }
          *((_QWORD *)*(i - 2) + 2) = v8;
          *i = v7;
          break;
        }
      }
    }
  }
  if ( a1 == *((char **)gpDispInfo + 12) )
  {
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorPrimary<tagMONITOR>::operator=(
      (_QWORD *)gpDispInfo + 12,
      *((_QWORD *)gpDispInfo + 13));
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) = 0LL;
  *((_QWORD *)a1 + 7) = 0LL;
  v9 = (_DWORD *)*((_QWORD *)a1 + 16);
  if ( v9 )
  {
    --*v9;
    v10 = (char *)*((_QWORD *)a1 + 16);
    if ( !*(_DWORD *)v10 && v10 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v10);
    }
    *((_QWORD *)a1 + 16) = 0LL;
  }
  ApiSetzzzUpdateCursorSizes();
  _InterlockedOr(v12, 0);
  if ( qword_1C028E488 && (int)qword_1C028E488() >= 0 && qword_1C028E490 )
  {
    qword_1C028E490(a1);
  }
  result = HMMarkObjectDestroy(a1);
  if ( (_DWORD)result )
  {
    result = HMFreeObject((unsigned int *)a1);
  }
  if ( v13 )
  {
    gphePrimaryDestroyTarget = 0LL;
  }
  return result;
}
