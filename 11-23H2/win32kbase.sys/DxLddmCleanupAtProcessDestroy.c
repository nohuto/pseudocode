/*
 * XREFs of ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 *     ?DxLddmLogProcessPrimaryLockCount@@YAXK@Z
 *     ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 *     _guard_dispatch_icall_nop
 *     GreLockDisplayDevice
 *     GreLockSprite
 *     GreLockVisRgn
 *     GreUnlockDisplayDevice
 *     GreUnlockSprite
 *     GreUnlockVisRgn
 */

void __fastcall DxLddmCleanupAtProcessDestroy(int a1)
{
  struct PDEV *v2; // rbx
  int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  void (__fastcall *v7)(_QWORD, __int64); // rdi
  __int64 CurrentProcess; // rax
  unsigned int CurrentProcessSessionId; // eax
  struct PDEV *v10; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v10);
  v2 = hdevEnumerate<1>(0LL);
  if ( v2 )
  {
    do
    {
      v3 = *((_DWORD *)v2 + 10) & 0x20001;
      v10 = v2;
      if ( v3 == 1 && (unsigned int)PDEVOBJ::bRenderLddmDriver((PDEVOBJ *)&v10) )
      {
        GreLockVisRgn((__int64)v2);
        GreLockSprite((__int64)v2);
        GreLockDisplayDevice((__int64)v2);
        DxLddmPrimaryLockProcessDestroy(v2, a1, &v11);
        v7 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v2 + 329);
        if ( v7 )
        {
          CurrentProcess = PsGetCurrentProcess(v5, v4, v6);
          v7(*((_QWORD *)v2 + 221), CurrentProcess);
        }
        else
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry1(2LL, CurrentProcessSessionId);
        }
        GreUnlockDisplayDevice((__int64)v2);
        GreUnlockSprite((__int64)v2);
        GreUnlockVisRgn((__int64)v2);
      }
      v2 = hdevEnumerate<1>((struct PDEV **)v2);
    }
    while ( v2 );
    if ( v11 )
    {
      DxLddmLogProcessPrimaryLockCount(v11);
    }
  }
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v10);
}
