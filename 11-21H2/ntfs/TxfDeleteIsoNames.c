/*
 * XREFs of TxfDeleteIsoNames @ 0x1C0274E6C
 * Callers:
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     TxfRestoreIsoSnapshots @ 0x1C026E2E0 (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfDeleteIsoNames(__int64 a1, void *a2, int a3)
{
  _RTL_AVL_TABLE *v3; // rsi
  _WORD *v5; // rax
  _BYTE *v6; // rbx
  _BYTE *v7; // rdx
  _BYTE *v8; // rcx
  _WORD *v9; // rax
  bool v10; // zf
  char v11; // al

  v3 = (_RTL_AVL_TABLE *)(a1 + 120);
  v5 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 120), a2);
  v6 = v5;
  if ( !v5 )
    return (char)v5;
  LOWORD(v5) = *v5 & 3;
  v7 = (unsigned __int16)((_WORD)v5 - 1) <= 1u ? (_BYTE *)*((_QWORD *)v6 + 1) : 0LL;
  if ( v6[3] || v7 && v7[3] )
    return (char)v5;
  if ( a3 || (_WORD)v5 != 2 )
  {
    v9 = v6;
    v8 = v7;
  }
  else
  {
    v8 = v6;
    v9 = v7;
    if ( !v7 )
    {
LABEL_11:
      LOBYTE(v5) = *v6 & 3;
      if ( (_BYTE)v5 == 1 )
      {
LABEL_14:
        LOBYTE(v5) = RtlDeleteElementGenericTableAvl(v3, v6);
        return (char)v5;
      }
      v10 = v6[32] == 0;
      goto LABEL_13;
    }
  }
  if ( (*v9 & 0x100) == 0 )
    *((_QWORD *)v8 + 1) = 0LL;
  --v8[32];
  if ( !v7 )
    goto LABEL_26;
  v11 = *v7 & 3;
  if ( a3 )
  {
    if ( v11 != 1 )
      goto LABEL_27;
    goto LABEL_25;
  }
  if ( v11 == 1 || !v7[32] )
LABEL_25:
    RtlDeleteElementGenericTableAvl(v3, v7);
LABEL_26:
  if ( !a3 )
    goto LABEL_11;
LABEL_27:
  LOBYTE(v5) = *v6 & 3;
  v10 = (_BYTE)v5 == 1;
LABEL_13:
  if ( v10 )
    goto LABEL_14;
  return (char)v5;
}
