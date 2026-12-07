/*
 * XREFs of RtlpMuiRegResizeLanguages
 * Callers:
 *     RtlpMuiRegGetOrAddLangInfo
 * Callees:
 *     _SafeReallocBlob
 */

_QWORD *__fastcall RtlpMuiRegResizeLanguages(unsigned __int16 *a1, int a2)
{
  _QWORD *v2; // r8
  signed int v3; // ebx
  _QWORD *v4; // rax
  int v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+28h] [rbp-20h]
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 4;
  if ( a2 >= 1 )
  {
    v3 = a2;
  }
  if ( a1 )
  {
    if ( v3 >= a1[3] )
    {
      v4 = SafeReallocBlob(a1, 0x18u, v3, 0x1Cu, v6, v7, &v8);
      v2 = v4;
      if ( v4 )
      {
        *(_DWORD *)v4 = v8;
        v4[2] = v4 + 3;
        *((_WORD *)v4 + 2) = v3;
      }
    }
  }
  return v2;
}
