/*
 * XREFs of NtGdiGetMonitorID
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall NtGdiGetMonitorID(__int64 a1, SIZE_T Length, void *a3)
{
  SIZE_T v4; // r14
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rdx
  _WORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned int v15; // esi
  __int64 v17; // [rsp+20h] [rbp-418h]
  __int64 v18; // [rsp+28h] [rbp-410h]
  _BYTE v19[8]; // [rsp+50h] [rbp-3E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-3E0h] BYREF
  _QWORD v21[8]; // [rsp+70h] [rbp-3C8h] BYREF
  _DWORD v22[82]; // [rsp+B0h] [rbp-388h] BYREF
  _WORD Src[260]; // [rsp+1F8h] [rbp-240h] BYREF

  v4 = (unsigned int)Length;
  v6 = 0;
  memset_0(v22, 0, 0x348uLL);
  if ( (unsigned int)UserSessionSwitchEnterCrit() )
  {
    return 0LL;
  }
  DCOBJ::DCOBJ((DCOBJ *)v21, a1);
  if ( v21[0] )
  {
    v7 = *(_QWORD *)(v21[0] + 48LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v19);
    v8 = *(_DWORD *)(v7 + 40);
    if ( (v8 & 0x20000) != 0 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 1768) + 40LL) + 2552LL);
    }
    else
    {
      v9 = *(_QWORD *)(v7 + 2552);
    }
    if ( v9 == -4 )
    {
      DbgkWerCaptureLiveKernelDump(
        (__int64)L"win32kfull.sys",
        356LL,
        46LL,
        *(_QWORD *)&v8 & 0x20000LL,
        v8 & 0x400,
        0LL,
        0LL,
        0LL,
        0);
      v9 = 0LL;
    }
    if ( v9 )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(v9 + 64));
      v22[0] = 840;
      LODWORD(v18) = 0;
      LODWORD(v17) = 0;
      if ( (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)v22, v17, v18) >= 0 )
      {
        v6 = 1;
      }
    }
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v19);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v21);
  if ( v6 )
  {
    v11 = Src;
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( Src[v14] );
    v15 = 2 * v14 + 2;
    if ( v15 > (unsigned int)v4 )
    {
      v6 = 0;
    }
    else
    {
      ProbeForWrite(a3, v4, 1u);
      memmove(a3, Src, v15);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v6;
}
