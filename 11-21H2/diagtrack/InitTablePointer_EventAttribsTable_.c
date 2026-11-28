/*
 * XREFs of InitTablePointer_EventAttribsTable_ @ 0x18012FEEC
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180130900 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180130D0C (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 */

char __fastcall InitTablePointer_EventAttribsTable_(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // r11
  _DWORD *v7; // r10
  unsigned int v8; // r8d
  __int64 v9; // r10

  if ( *a1 )
    return 0;
  if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(a2, *(unsigned int *)(a3 + 4), 12LL) )
    return 0;
  v7 = (_DWORD *)(*v6 + (unsigned int)v4);
  if ( *v7 != 1096046149 )
    return 0;
  v8 = v7[2];
  if ( v8 > 0x1FFFFFFE || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v5, v4, 8 * v8 + 12) )
    return 0;
  *a1 = v9;
  return 1;
}
