/*
 * XREFs of InitTablePointer_TemplateTable_ @ 0x1800A6144
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x1800A61B4 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x1800A65C0 (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x1800A65F4 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 */

char __fastcall InitTablePointer_TemplateTable_(_QWORD *a1, ResourceHolder *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // r10
  unsigned int v7; // eax
  __int64 v8; // r10
  _QWORD *v9; // r11

  if ( *a1 )
    return 0;
  if ( !ResourceHolder::ValidateBytes(a2, *(_DWORD *)(a3 + 4), 0xCu) )
    return 0;
  v6 = (_DWORD *)(*(_QWORD *)a2 + (unsigned int)v4);
  if ( *v6 != 1279415380 )
    return 0;
  v7 = v6[2];
  if ( v7 > 0x6666666 || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v5, v4, 40 * v7 + 12) )
    return 0;
  *v9 = v8;
  return 1;
}
