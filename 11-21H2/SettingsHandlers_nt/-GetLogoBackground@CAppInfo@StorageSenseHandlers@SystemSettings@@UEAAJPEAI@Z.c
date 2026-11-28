/*
 * XREFs of ?GetLogoBackground@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z @ 0x180205DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A6578 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180201C34 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180201CBC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        unsigned int *a2)
{
  LONG *v4; // rsi
  int v5; // edi
  _RTL_CRITICAL_SECTION *v6; // r14
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int128 v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-10h]
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+90h] [rbp+40h]

  v4 = (LONG *)((char *)this + 120);
  if ( *((_DWORD *)this + 30) != -1 )
  {
    v5 = 0;
LABEL_13:
    v7 = *v4;
    goto LABEL_14;
  }
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v14 = v6;
  v7 = 0;
  v13 = 0LL;
  v12 = 0LL;
  v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
         (__int64)this + 32,
         (__int64 *)&v12);
  if ( v5 >= 0 )
  {
    v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v13,
           v12,
           0,
           (__int64)&PKEY_Tile_Background,
           1u);
    if ( v5 >= 0 )
    {
      v10 = PKEY_Tile_Background;
      v11 = 4;
      v5 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v13, &v10, v4);
    }
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    v13 = 0LL;
  }
  if ( v6 )
    LeaveCriticalSection(v6);
  if ( v5 >= 0 )
    goto LABEL_13;
LABEL_14:
  *a2 = v7;
  return (unsigned int)v5;
}
