/*
 * XREFs of ??$_Floating_to_chars@$00M@std@@YA?AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z @ 0x180167508
 * Callers:
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z @ 0x180167D94 (--$hstring_convert@M@impl@winrt@@YA-AUhstring@1@M@Z.c)
 * Callees:
 *     ??$_Floating_to_chars_ryu@M@std@@YA?AUto_chars_result@0@QEAD0MW4chars_format@0@@Z @ 0x180167604 (--$_Floating_to_chars_ryu@M@std@@YA-AUto_chars_result@0@QEAD0MW4chars_format@0@@Z.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 */

__int64 __fastcall std::_Floating_to_chars<1,float>(__int64 a1, _BYTE *a2, _BYTE *a3, float a4)
{
  int v5; // ecx
  char v7; // dl
  int v8; // ecx
  const char *v9; // rdx
  signed __int64 v10; // rdi

  v5 = LODWORD(a4);
  if ( a4 >= 0.0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    if ( a2 == a3 )
      goto LABEL_3;
    *a2++ = 45;
    v5 = LODWORD(a4) & 0x7FFFFFFF;
  }
  if ( (v5 & 0x7F800000) != 0x7F800000 )
  {
    std::_Floating_to_chars_ryu<float>(a1, a2);
    return a1;
  }
  v8 = v5 & 0x7FFFFF;
  if ( !v8 )
  {
    v9 = "inf";
LABEL_14:
    v10 = 3LL;
    goto LABEL_16;
  }
  if ( v7 && v8 == 0x400000 )
  {
    v9 = "nan(ind)";
    v10 = 8LL;
    goto LABEL_16;
  }
  if ( (v8 & 0x400000) != 0 )
  {
    v9 = "nan";
    goto LABEL_14;
  }
  v9 = "nan(snan)";
  v10 = 9LL;
LABEL_16:
  if ( a3 - a2 >= v10 )
  {
    memcpy_0(a2, v9, v10);
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = &a2[v10];
    return a1;
  }
LABEL_3:
  *(_QWORD *)a1 = a3;
  *(_DWORD *)(a1 + 8) = 132;
  return a1;
}
