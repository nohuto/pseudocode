/*
 * XREFs of SleepstudyHelperInitializeOnce @ 0x1C0033F00
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0015880 (memset.c)
 */

__int64 __fastcall SleepstudyHelperInitializeOnce(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned __int16 *p_SectorSize; // rdi
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  _OWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  _DWORD *OutputBuffer; // [rsp+30h] [rbp-18h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp+20h] BYREF

  p_SectorSize = &WPP_MAIN_CB.SectorSize;
  v4 = 0;
  OutputBuffer = 0LL;
  memset(&WPP_MAIN_CB.SectorSize, 0, 0x108uLL);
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
        *(_OWORD *)p_SectorSize = *v6;
        *((_OWORD *)p_SectorSize + 1) = v6[1];
        *((_OWORD *)p_SectorSize + 2) = v6[2];
        *((_OWORD *)p_SectorSize + 3) = v6[3];
        *((_OWORD *)p_SectorSize + 4) = v6[4];
        *((_OWORD *)p_SectorSize + 5) = v6[5];
        *((_OWORD *)p_SectorSize + 6) = v6[6];
        p_SectorSize += 64;
        v8 = v6[7];
        v6 += 8;
        *((_OWORD *)p_SectorSize - 1) = v8;
        --v7;
      }
      while ( v7 );
      *(_QWORD *)p_SectorSize = *(_QWORD *)v6;
    }
  }
  return v4;
}
