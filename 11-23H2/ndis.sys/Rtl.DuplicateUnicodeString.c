/*
 * XREFs of ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 * Callers:
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ndisMiniportQueryInterfaceProperty
 * Callees:
 *     ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 *     memmove
 */

_QWORD *__fastcall Rtl::DuplicateUnicodeString(_QWORD *a1, const void **a2)
{
  unsigned __int64 v2; // rax
  PVOID v5; // rbx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((unsigned __int16 *)a2 + 1);
  if ( v2 + 16 < v2 )
  {
    *a1 = 0LL;
  }
  else
  {
    MakeSizedPoolPtr<_UNICODE_STRING>(&P, 0x6E61444Eu, v2 + 16);
    v5 = P;
    if ( P )
    {
      *((_QWORD *)P + 1) = (char *)P + 16;
      *(_WORD *)v5 = *(_WORD *)a2;
      *((_WORD *)v5 + 1) = *((_WORD *)a2 + 1);
      memmove(*((void **)v5 + 1), a2[1], *(unsigned __int16 *)a2);
      *a1 = v5;
    }
    else
    {
      *a1 = 0LL;
    }
  }
  return a1;
}
