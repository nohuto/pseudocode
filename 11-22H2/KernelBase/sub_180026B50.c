/*
 * XREFs of sub_180026B50 @ 0x180026B50
 * Callers:
 *     PathCchIsRoot @ 0x180024D70 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180026A30 (PathCchSkipRoot.c)
 *     PathIsUNCW @ 0x180026B30 (PathIsUNCW.c)
 *     PathIsUNCServerShareW @ 0x1800803C0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180080BF0 (PathIsUNCServerW.c)
 *     PathIsUNCEx @ 0x18008A0F0 (PathIsUNCEx.c)
 * Callees:
 *     sub_180026C54 @ 0x180026C54 (sub_180026C54.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180026B50(unsigned __int16 *a1, _QWORD *a2, unsigned __int8 (__fastcall *a3)(_QWORD))
{
  unsigned int v3; // edi
  int v7; // r11d
  const wchar_t *v8; // r9
  unsigned __int16 *v9; // r10
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  unsigned __int8 v14; // al
  __int64 v16; // rax

  v3 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a3(*a1) && a3(a1[1]) )
  {
    if ( a1[2] != 63 )
    {
      v14 = sub_180026C54(a1);
      v3 = v14 ^ 1;
      v16 = 2LL * (v14 ^ 1u);
      if ( !v3 )
        return v3;
      goto LABEL_18;
    }
    v7 = 5;
    v8 = L"\\UNC\\";
    v9 = a1 + 3;
    do
    {
      v10 = *v9++;
      v11 = v10 + 32;
      if ( (unsigned int)(v10 - 65) > 0x19 )
        v11 = v10;
      v12 = *v8++;
      v13 = v12 + 32;
      if ( (unsigned int)(v12 - 65) > 0x19 )
        v13 = v12;
      --v7;
    }
    while ( v7 && v11 && v11 == v13 );
    if ( v11 == v13 )
    {
      v16 = 8LL;
      v3 = 1;
LABEL_18:
      if ( a2 )
        *a2 = &a1[v16];
    }
  }
  return v3;
}
