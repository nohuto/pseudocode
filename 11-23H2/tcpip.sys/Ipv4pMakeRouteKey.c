/*
 * XREFs of Ipv4pMakeRouteKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv4pMakeRouteKey(
        _BYTE *a1,
        unsigned __int8 a2,
        _BYTE *a3,
        unsigned __int8 a4,
        __int64 a5,
        _WORD *a6)
{
  __int64 v7; // rax
  char v8; // cl
  _WORD *result; // rax
  unsigned int v10; // ecx
  char v11; // al

  v7 = a2 >> 3;
  if ( !(_DWORD)v7 )
  {
    *(_BYTE *)a5 = 0;
    goto LABEL_12;
  }
  *(_BYTE *)a5 = *a1;
  if ( (unsigned int)v7 <= 1 )
  {
LABEL_12:
    *(_BYTE *)(a5 + 1) = 0;
    goto LABEL_13;
  }
  *(_BYTE *)(a5 + 1) = a1[1];
  if ( (unsigned int)v7 <= 2 )
  {
LABEL_13:
    *(_BYTE *)(a5 + 2) = 0;
    goto LABEL_14;
  }
  *(_BYTE *)(a5 + 2) = a1[2];
  if ( (unsigned int)v7 > 3 )
  {
    v8 = a1[3];
    goto LABEL_6;
  }
LABEL_14:
  v8 = 0;
LABEL_6:
  *(_BYTE *)(a5 + 3) = v8;
  if ( (a2 & 7) != 0 )
  {
    *(_BYTE *)(v7 + a5) = a1[v7] & (-1 << (8 - (a2 & 7)));
  }
  if ( !a3 )
  {
    *(_DWORD *)(a5 + 4) = 0;
    goto LABEL_10;
  }
  v10 = a4 >> 3;
  if ( !v10 )
  {
    *(_BYTE *)(a5 + 4) = 0;
LABEL_18:
    *(_BYTE *)(a5 + 5) = 0;
LABEL_19:
    *(_BYTE *)(a5 + 6) = 0;
LABEL_20:
    v11 = 0;
    goto LABEL_21;
  }
  *(_BYTE *)(a5 + 4) = *a3;
  if ( v10 <= 1 )
  {
    goto LABEL_18;
  }
  *(_BYTE *)(a5 + 5) = a3[1];
  if ( v10 <= 2 )
  {
    goto LABEL_19;
  }
  *(_BYTE *)(a5 + 6) = a3[2];
  if ( v10 <= 3 )
  {
    goto LABEL_20;
  }
  v11 = a3[3];
LABEL_21:
  *(_BYTE *)(a5 + 7) = v11;
  if ( (a4 & 7) != 0 )
  {
    *(_BYTE *)(v10 + a5 + 4) = a3[v10] & (-1 << (8 - (a4 & 7)));
  }
LABEL_10:
  result = a6;
  *a6 = a2 + a4;
  return result;
}
