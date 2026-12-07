/*
 * XREFs of CreateAssocList
 * Callers:
 *     ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?AppendAssocElement@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z
 *     ?InsertAssocElementAtFront@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z
 *     ?InsertAtFront@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CreateAssocList(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[4] = 1;
    *(_QWORD *)v2 = &CAssocList::`vftable'{for `IAssociationList'};
    *((_QWORD *)v2 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
