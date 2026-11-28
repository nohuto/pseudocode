/*
 * XREFs of Ipv6pIsFragment @ 0x1C01B7310
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 */

bool __fastcall Ipv6pIsFragment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        int *a8,
        _DWORD *a9)
{
  unsigned __int64 v9; // rbx
  struct _NET_BUFFER *v10; // rdi
  ULONG v11; // esi
  __int64 v14; // rcx
  bool v15; // cf
  _BYTE *DataBuffer; // rax
  int v17; // ebp
  ULONG v18; // ebp
  PVOID v19; // rax
  _DWORD *v20; // rdx
  int v21; // ecx
  __int64 Storage; // [rsp+68h] [rbp+10h] BYREF

  v10 = *(struct _NET_BUFFER **)(a2 + 8);
  v11 = 40;
  LOBYTE(v9) = *(_BYTE *)(a3 + 6);
  NetioAdvanceNetBuffer(v10, 0x28u);
  while ( (unsigned __int8)v9 <= 0x3Cu )
  {
    v14 = 0x1008080000000001LL;
    if ( !_bittest64(&v14, v9) )
      break;
    v15 = v10->DataLength < 2;
    LOWORD(Storage) = 0;
    if ( v15 )
      goto LABEL_15;
    DataBuffer = NdisGetDataBuffer(v10, 2u, &Storage, 1u, 0);
    v17 = 4;
    if ( (_BYTE)v9 != 51 )
      v17 = 8;
    LOBYTE(v9) = *DataBuffer;
    v18 = (unsigned __int8)DataBuffer[1] * v17 + 8;
    if ( v10->DataLength < v18 )
      goto LABEL_15;
    NetioAdvanceNetBuffer(v10, v18);
    v11 += v18;
  }
  if ( (_BYTE)v9 == 44 )
  {
    Storage = 0LL;
    if ( v10->DataLength >= 8 )
    {
      v19 = NdisGetDataBuffer(v10, 8u, &Storage, 1u, 0);
      *a4 = a3 + 8;
      *a5 = a3 + 24;
      *a6 = *((_DWORD *)v19 + 1);
      v20 = a7;
      *a7 = (unsigned __int16)__ROR2__(*((_WORD *)v19 + 1) & 0xF8FF, 8);
      v21 = v10->DataLength - 8;
      *a8 = v21;
      if ( _bittest16((const signed __int16 *)v19 + 1, 8u) )
        *a9 = -1;
      else
        *a9 = v21 + *v20;
    }
    else
    {
      LOBYTE(v9) = 59;
    }
  }
LABEL_15:
  NetioRetreatNetBuffer(v10, v11, 0);
  return (_BYTE)v9 == 44;
}
