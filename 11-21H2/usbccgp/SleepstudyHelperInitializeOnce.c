/*
 * XREFs of SleepstudyHelperInitializeOnce @ 0x1C00223B0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000FB00 (memset.c)
 */

__int64 __fastcall SleepstudyHelperInitializeOnce(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void **p_SecurityDescriptor; // rbx
  unsigned int v4; // edi
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm1
  _DWORD *OutputBuffer; // [rsp+30h] [rbp-18h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp+20h] BYREF

  p_SecurityDescriptor = &WPP_MAIN_CB.SecurityDescriptor;
  v4 = 0;
  OutputBuffer = 0LL;
  memset(&WPP_MAIN_CB.SecurityDescriptor, 0, 0x108uLL);
  InputBuffer = 63LL;
  if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 8u) >= 0 )
  {
    v5 = OutputBuffer;
    if ( *OutputBuffer )
    {
      v6 = 2LL;
      do
      {
        *(_OWORD *)p_SecurityDescriptor = *v5;
        *((_OWORD *)p_SecurityDescriptor + 1) = v5[1];
        *((_OWORD *)p_SecurityDescriptor + 2) = v5[2];
        *((_OWORD *)p_SecurityDescriptor + 3) = v5[3];
        *((_OWORD *)p_SecurityDescriptor + 4) = v5[4];
        *((_OWORD *)p_SecurityDescriptor + 5) = v5[5];
        *((_OWORD *)p_SecurityDescriptor + 6) = v5[6];
        p_SecurityDescriptor += 16;
        v7 = v5[7];
        v5 += 8;
        *((_OWORD *)p_SecurityDescriptor - 1) = v7;
        --v6;
      }
      while ( v6 );
      *p_SecurityDescriptor = *(void **)v5;
    }
    return 1;
  }
  return v4;
}
