/*
 * XREFs of RaidUnitPoFxSetDeviceIdleTimeout
 * Callers:
 *     RaidUnitAdaptiveIdleTimeout
 *     RaUnitRegisterForIdleDetection
 * Callees:
 *     McTemplateK0quuuqqtt_EtwWriteTransfer
 */

void __fastcall RaidUnitPoFxSetDeviceIdleTimeout(__int64 a1, unsigned int a2, char a3)
{
  POHANDLE **v4; // rdi
  __int64 v5; // rdx
  __int64 v8; // rbp
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // r8
  ULONGLONG v12; // rdx

  v4 = (POHANDLE **)(a1 + 1792);
  v5 = *(_QWORD *)(a1 + 24);
  if ( (*(_BYTE *)(v5 + 110) & 0x40) != 0 )
  {
    v10 = *(_DWORD *)(v5 + 5936);
    v11 = *((unsigned int *)*v4 + 7);
    if ( v10 == (_DWORD)v11 && !a3 )
    {
      return;
    }
    if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
    {
      McTemplateK0quuuqqtt_EtwWriteTransfer(
        (*((_DWORD *)*v4 + 8) >> 10) & 1,
        v5,
        v11,
        *(_DWORD *)(v5 + 56),
        *(_BYTE *)(a1 + 96),
        *(_BYTE *)(a1 + 97),
        *(_BYTE *)(a1 + 98),
        v11,
        v10,
        ((_DWORD)(*v4)[4] & 0x400) != 0,
        ((_DWORD)(*v4)[4] & 0x800) != 0);
    }
    *((_DWORD *)*v4 + 7) = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 5936LL);
    v12 = 10000LL * *(unsigned int *)(*(_QWORD *)(a1 + 24) + 5936LL);
LABEL_19:
    PoFxSetDeviceIdleTimeout(**v4, v12);
    return;
  }
  if ( a2 == -1 )
  {
    v8 = -1LL;
  }
  else
  {
    if ( a2 < *((_DWORD *)*v4 + 6) )
    {
      a2 = *((_DWORD *)*v4 + 6);
    }
    v8 = 10000LL * a2;
  }
  v9 = *((unsigned int *)*v4 + 7);
  if ( a2 != (_DWORD)v9 )
  {
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_1C0093A02 & 0x10) != 0 )
      {
        McTemplateK0quuuqqtt_EtwWriteTransfer(
          (*((_DWORD *)*v4 + 8) >> 10) & 1,
          v5,
          v9,
          *(_DWORD *)(v5 + 56),
          *(_BYTE *)(a1 + 96),
          *(_BYTE *)(a1 + 97),
          *(_BYTE *)(a1 + 98),
          v9,
          a2,
          ((_DWORD)(*v4)[4] & 0x400) != 0,
          ((_DWORD)(*v4)[4] & 0x800) != 0);
      }
    }
    v12 = v8;
    *((_DWORD *)*v4 + 7) = a2;
    goto LABEL_19;
  }
}
