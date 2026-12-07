/*
 * XREFs of SleepstudyHelperInitializeOnce
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     ZwPowerInformation_0
 */

__int64 __fastcall SleepstudyHelperInitializeOnce(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  _OWORD *v3; // rdi
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  _OWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  _DWORD *OutputBuffer; // [rsp+30h] [rbp-18h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp+20h] BYREF

  v3 = &SleepstudyHelperRoutineBlock;
  v4 = 0;
  OutputBuffer = 0LL;
  memset(&SleepstudyHelperRoutineBlock, 0, 0x108uLL);
  InputBuffer = 63LL;
  v5 = ZwPowerInformation_0(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 8u);
  if ( v5 == STATUS_NOT_SUPPORTED )
  {
    return 1;
  }
  else if ( v5 >= 0 )
  {
    v6 = OutputBuffer;
    v4 = 1;
    if ( *OutputBuffer )
    {
      v7 = 2LL;
      do
      {
        *v3 = *v6;
        v3[1] = v6[1];
        v3[2] = v6[2];
        v3[3] = v6[3];
        v3[4] = v6[4];
        v3[5] = v6[5];
        v3[6] = v6[6];
        v3 += 8;
        v8 = v6[7];
        v6 += 8;
        *(v3 - 1) = v8;
        --v7;
      }
      while ( v7 );
      *(_QWORD *)v3 = *(_QWORD *)v6;
    }
  }
  return v4;
}
