/*
 * XREFs of ??1CEnumHandlers@@AEAA@XZ @ 0x1802E7A54
 * Callers:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1802EB980 (-Release@CEnumHandlers@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x1802E79F4 (--1CDefaultProgramsMatches@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ @ 0x1802E87A4 (-Destroy@-$CDPA_Base@VCAssocHandler@@V-$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ.c)
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEnumHandlers::~CEnumHandlers(CEnumHandlers *this)
{
  struct _DPA **v2; // rsi
  int i; // ebx
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  __int64 v12; // rcx
  HKEY v13; // rcx
  HKEY v14; // rcx
  void *v15; // rcx

  *(_QWORD *)this = &CEnumHandlers::`vftable';
  v2 = (struct _DPA **)((char *)this + 816);
  if ( *((_QWORD *)this + 102) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *v2;
      if ( *v2 )
      {
        v5 = *(_DWORD *)v4;
      }
      else
      {
        v5 = 0;
        v4 = 0LL;
      }
      if ( i >= v5 )
        break;
      Ptr = DPA_GetPtr(v4, i);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    CDPA_Base<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::Destroy(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 110);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)this + 840);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this + 840);
  if ( *v2 )
    CDPA_Base<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::Destroy(v2);
  v7 = (HKEY)*((_QWORD *)this + 99);
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)*((_QWORD *)this + 97);
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)*((_QWORD *)this + 95);
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)*((_QWORD *)this + 93);
  if ( v10 )
    RegCloseKey(v10);
  v11 = (HKEY)*((_QWORD *)this + 91);
  if ( v11 )
    RegCloseKey(v11);
  v12 = *((_QWORD *)this + 23);
  if ( v12 )
    FreeMRUList(v12);
  v13 = (HKEY)*((_QWORD *)this + 21);
  if ( v13 )
    RegCloseKey(v13);
  v14 = (HKEY)*((_QWORD *)this + 19);
  if ( v14 )
    RegCloseKey(v14);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 11);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 3);
  v15 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v15);
}
