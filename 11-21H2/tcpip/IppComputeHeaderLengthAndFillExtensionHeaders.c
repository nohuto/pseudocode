/*
 * XREFs of IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C0179F14
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C017B114 (IppPacketizeDatagramsForHeaderBuild.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x1C017A824 (IppGetMtuFromNextHop.c)
 */

__int64 __fastcall IppComputeHeaderLengthAndFillExtensionHeaders(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _WORD *a6)
{
  __int64 v6; // r10
  __int64 v8; // r11
  __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 *v11; // rdx
  _QWORD *v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 **v15; // rsi
  char v16; // r8
  __int64 v17; // rdi
  __int64 *v18; // rdx
  unsigned __int16 v19; // ax
  __int64 v20; // rdx

  v6 = 0LL;
  v8 = a2;
  if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
  {
    *a4 = *(_DWORD *)(a2 + 44);
LABEL_29:
    *(_WORD *)(v8 + 60) = *a6 + *(_WORD *)a4;
    return (unsigned int)v6;
  }
  v9 = *(unsigned __int16 *)(a1 + 40);
  *a4 = v9;
  if ( (int *)a1 == &Ipv4Global )
  {
    *a4 = v9 + ((*(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a2 + 48) + 3) & 0xFFFFFFFC);
    goto LABEL_29;
  }
  v10 = *(_QWORD **)(a2 + 8);
  v11 = v10 + 20;
  v12 = v10 + 40;
  if ( *(_QWORD *)(v8 + 80) )
  {
    v13 = (unsigned int)*a5;
    *(_DWORD *)(a3 + 8 * v13) = 43;
    *a5 = v13 + 1;
    *(_DWORD *)(a3 + 8 * v13 + 4) = *(unsigned __int16 *)(v8 + 50);
    *(_DWORD *)a6 += *(unsigned __int16 *)(v8 + 50);
    v10 = *(_QWORD **)(v8 + 8);
  }
  v14 = *v11;
  v15 = (__int64 **)v10[1];
  if ( v14 || *v12 || (unsigned int)(*(_DWORD *)a6 + *((_DWORD *)v15 + 6)) <= 0xFFFF )
  {
    v16 = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(v8 + 208), 0LL, v9, a4) <= 0xFFFF )
      goto LABEL_12;
    v16 = 1;
  }
  v17 = *(_QWORD *)(v8 + 72);
  if ( v17 )
  {
    if ( v16 )
      goto LABEL_12;
  }
  else if ( !v16 )
  {
    goto LABEL_29;
  }
  if ( v14 && *v12 != v6 || (v18 = *v15) == 0LL )
  {
LABEL_23:
    if ( v17 )
      v19 = *(_WORD *)(v8 + 48);
    else
      v19 = 8;
    if ( v16 )
      *(_WORD *)(v8 + 52) += v19;
    v20 = (unsigned int)*a5;
    *(_DWORD *)(a3 + 8 * v20) = v6;
    *a5 = v20 + 1;
    *(_DWORD *)a6 += v19;
    *(_DWORD *)(a3 + 8 * v20 + 4) = v19;
    goto LABEL_29;
  }
  while ( (unsigned int)(*(_DWORD *)a6 + *((_DWORD *)v18 + 6)) > 0xFFFF == v16 )
  {
    v18 = (__int64 *)*v18;
    if ( !v18 )
      goto LABEL_23;
  }
LABEL_12:
  LODWORD(v6) = -1073741285;
  return (unsigned int)v6;
}
