/*
 * XREFs of ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C0446
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1801BF616 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C029A (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FolderFromDataEntry@CBitBucket@@AEAAJPEBUtagDELETEDITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x18040F2C8 (-_FolderFromDataEntry@CBitBucket@@AEAAJPEBUtagDELETEDITEM@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18001C910 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180061810 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801BF578 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     SHGetRecycleBinFolderIDList @ 0x1801C7B3C (SHGetRecycleBinFolderIDList.c)
 */

__int64 __fastcall CBitBucket::_FolderFromPath(
        CBitBucket *this,
        const unsigned __int8 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Value; // ebx
  __int64 v9; // rax
  CByteHashTable *v10; // r14
  __int64 v11; // r8
  int *v13; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[131]; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+468h] [rbp+368h]
  int v17; // [rsp+46Ch] [rbp+36Ch]

  *a4 = 0LL;
  Value = -2147024809;
  if ( *(_WORD *)a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
    v10 = (CBitBucket *)((char *)this + 104);
    Value = CByteHashTable::_GetValue((CBitBucket *)((char *)this + 104), a2, 2 * (int)v9 + 2, 0LL, v13, v14, 8);
    if ( Value >= 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v14)(
                             *(_QWORD *)v14,
                             a3,
                             a4);
    memset_0(pv, 0, 0x420uLL);
    if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 18), a2, pv) >= 0 )
    {
      v11 = *((_QWORD *)this + 11);
      v17 = -1;
      v16 = 16;
      Value = CFSFolder_CreateFolder(0LL, 0LL, v11, pv, &GUID_00000000_0000_0000_c000_000000000046, v14);
      if ( Value >= 0 )
      {
        if ( *((_QWORD *)this + 15) || (Value = CByteHashTable::Create(v10, 0x1Fu, 8, 2u, 8u, 0LL), Value >= 0) )
        {
          Value = CHashTable<IUnknown,unsigned short>::AddPtr(v10, a2, *(__int64 *)v14);
          if ( Value >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 8LL))(*(_QWORD *)v14);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
      }
      CoTaskMemFree(pv[0]);
      if ( Value >= 0 )
        return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v14)(
                               *(_QWORD *)v14,
                               a3,
                               a4);
    }
  }
  return (unsigned int)Value;
}
