/*
 * XREFs of PciCfgCaptureConfigSpaceForRecord @ 0x1C001B264
 * Callers:
 *     PciBugCheckSecondaryDumpDataCallback @ 0x1C001DF40 (PciBugCheckSecondaryDumpDataCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

void __fastcall PciCfgCaptureConfigSpaceForRecord(__int64 a1)
{
  unsigned __int16 *v1; // rbx
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rax
  int v5; // eax

  if ( *(_DWORD *)a1 == 1734755152 )
  {
    v1 = *(unsigned __int16 **)(a1 + 32);
    if ( v1 )
    {
      v2 = *(_DWORD *)(a1 + 8);
      v3 = *(_QWORD *)(a1 + 16);
      while ( v2 )
      {
        if ( *(_DWORD *)(v3 + 1148) == 3 && *(_DWORD *)(v3 + 1096) == 4 )
        {
          v4 = *(_QWORD *)(v3 + 144);
          if ( *(_QWORD *)(v4 + 144) )
          {
            if ( (*(_DWORD *)(v4 + 728) & 0x100LL) == 0 )
            {
LABEL_12:
              v5 = 1;
              goto LABEL_9;
            }
          }
          else if ( (*(_DWORD *)(v3 + 1408) & 0x20000000) != 0 )
          {
            goto LABEL_12;
          }
        }
        v5 = 0;
LABEL_9:
        if ( v5 )
          memset(v1 + 2, 255, v1[1]);
        else
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 32LL)
                                                                                             + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 32LL) + 8LL),
            *(unsigned int *)(v3 + 28),
            *(unsigned int *)(v3 + 32),
            v1 + 2,
            *v1,
            v1[1]);
        v1 = (unsigned __int16 *)((char *)v1 + v1[1] + 4);
        --v2;
      }
    }
  }
}
