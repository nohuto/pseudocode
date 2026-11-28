/*
 * XREFs of SleepstudyHelperInitializeOnce @ 0x1C0034330
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0015280 (memset.c)
 */

__int64 __fastcall SleepstudyHelperInitializeOnce(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned __int16 *p_SectorSize; // rbx
  unsigned int v4; // edi
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm1
  _DWORD *OutputBuffer; // [rsp+30h] [rbp-18h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp+20h] BYREF

  p_SectorSize = &WPP_MAIN_CB.SectorSize;
  v4 = 0;
  OutputBuffer = 0LL;
  memset(&WPP_MAIN_CB.SectorSize, 0, 0x108uLL);
  InputBuffer = 63LL;
  if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 8u) >= 0 )
  {
    v5 = OutputBuffer;
    if ( *OutputBuffer )
    {
      v6 = 2LL;
      do
      {
        *(_OWORD *)p_SectorSize = *v5;
        *((_OWORD *)p_SectorSize + 1) = v5[1];
        *((_OWORD *)p_SectorSize + 2) = v5[2];
        *((_OWORD *)p_SectorSize + 3) = v5[3];
        *((_OWORD *)p_SectorSize + 4) = v5[4];
        *((_OWORD *)p_SectorSize + 5) = v5[5];
        *((_OWORD *)p_SectorSize + 6) = v5[6];
        p_SectorSize += 64;
        v7 = v5[7];
        v5 += 8;
        *((_OWORD *)p_SectorSize - 1) = v7;
        --v6;
      }
      while ( v6 );
      *(_QWORD *)p_SectorSize = *(_QWORD *)v5;
    }
    return 1;
  }
  return v4;
}
