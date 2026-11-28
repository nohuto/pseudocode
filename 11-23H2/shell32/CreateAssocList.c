/*
 * XREFs of CreateAssocList @ 0x1802B5774
 * Callers:
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180272CCC (-CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180555A00 (-Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?AppendAssocElement@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z @ 0x180555A70 (-AppendAssocElement@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAssocElementAtFront@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z @ 0x1805561B0 (-InsertAssocElementAtFront@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180556240 (-InsertAtFront@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
