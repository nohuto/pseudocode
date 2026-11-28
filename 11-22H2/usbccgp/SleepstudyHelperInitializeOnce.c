/*
 * XREFs of SleepstudyHelperInitializeOnce @ 0x1C0022360
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000FFC0 (memset.c)
 */

__int64 __fastcall SleepstudyHelperInitializeOnce(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void **p_SecurityDescriptor; // rdi
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  _OWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  _DWORD *OutputBuffer; // [rsp+30h] [rbp-18h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp+20h] BYREF

  p_SecurityDescriptor = &WPP_MAIN_CB.SecurityDescriptor;
  v4 = 0;
  OutputBuffer = 0LL;
  memset(&WPP_MAIN_CB.SecurityDescriptor, 0, 0x108uLL);
  InputBuffer = 63LL;
  v5 = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 8u);
  if ( v5 == -1073741637 )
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
        *(_OWORD *)p_SecurityDescriptor = *v6;
        *((_OWORD *)p_SecurityDescriptor + 1) = v6[1];
        *((_OWORD *)p_SecurityDescriptor + 2) = v6[2];
        *((_OWORD *)p_SecurityDescriptor + 3) = v6[3];
        *((_OWORD *)p_SecurityDescriptor + 4) = v6[4];
        *((_OWORD *)p_SecurityDescriptor + 5) = v6[5];
        *((_OWORD *)p_SecurityDescriptor + 6) = v6[6];
        p_SecurityDescriptor += 16;
        v8 = v6[7];
        v6 += 8;
        *((_OWORD *)p_SecurityDescriptor - 1) = v8;
        --v7;
      }
      while ( v7 );
      *p_SecurityDescriptor = *(void **)v6;
    }
  }
  return v4;
}
