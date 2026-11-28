/*
 * XREFs of TxfPositionStreamIsoInformation @ 0x1C026D768
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1C026C230 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C01075B8 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfPositionStreamIsoInformation(__int64 a1, __int64 a2, unsigned __int16 *a3, int a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  int v6; // esi
  unsigned int v9; // ebp
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // r14d
  __int64 v13; // r15
  int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int64 result; // rax

  v5 = 0;
  v6 = a4;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( a4 )
  {
    v11 = *(_QWORD *)(a1 + 96);
    v12 = *(_DWORD *)(v11 + 780);
    v13 = *(_QWORD *)(v11 + 784);
    while ( 1 )
    {
      v10 = (v6 + v9) >> 1;
      v14 = NtfsCollateNames(v13, v12, a3, (unsigned __int16 *)(a2 + 40 * v10), 0, 1);
      if ( !v14 )
        break;
      v15 = v10 + 1;
      v16 = (v6 + v9) >> 1;
      if ( v14 != -1 )
      {
        LODWORD(v10) = v6;
        v9 = v15;
        v16 = v15;
      }
      v6 = v10;
      if ( v9 == (_DWORD)v10 )
      {
        LODWORD(v10) = v16;
        goto LABEL_9;
      }
    }
    v5 = 1;
  }
LABEL_9:
  result = v5;
  *a5 = v10;
  return result;
}
