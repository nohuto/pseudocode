/*
 * XREFs of ?Create@DataProviderManager@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0DataProviderManager@@AEAA@PEAUIMessageSession@@@Z
 *     ??0DataProviderRegistrarPrincipal@@QEAA@PEAVBamoConnection@dataprovider_AutoBamos@@@Z
 *     ??1?$ComPtr@VDataProviderManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitializeServer@DataProviderManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall DataProviderManager::Create(struct IMessageSession *a1, struct DataProviderManager **a2)
{
  DataProviderManager *v4; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  DataProviderRegistrarPrincipal *v9; // rax
  DataProviderRegistrarPrincipal *v10; // rax
  __int64 v11; // rcx
  DataProviderRegistrarPrincipal *v12; // rdi
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v15; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (DataProviderManager *)DefaultHeap::AllocClear(0x80uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = (volatile signed __int32 *)DataProviderManager::DataProviderManager(v4, a1);
  v15 = v5;
  v6 = v5;
  if ( !v5 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      62LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
      (const char *)0x8007000ELL);
    v8 = -2147024882;
    goto LABEL_12;
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v5 + 2));
  v7 = DataProviderManager::InitializeServer((DataProviderManager *)v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      84LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
      (const char *)(unsigned int)v7);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      64LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
      (const char *)v8);
LABEL_12:
    Microsoft::WRL::ComPtr<DataProviderManager>::~ComPtr<DataProviderManager>(&v15);
    return v8;
  }
  *(_QWORD *)(*((_QWORD *)v6 + 3) + 248LL) = v6;
  v9 = (DataProviderRegistrarPrincipal *)DefaultHeap::AllocClear(0x40uLL);
  if ( !v9 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v10 = DataProviderRegistrarPrincipal::DataProviderRegistrarPrincipal(
          v9,
          *((struct dataprovider_AutoBamos::BamoConnection **)v6 + 3));
  v11 = *((_QWORD *)v6 + 4);
  v12 = v10;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  *((_QWORD *)v6 + 4) = v12;
  result = 0LL;
  *((_QWORD *)v12 + 7) = v6;
  *a2 = (struct DataProviderManager *)v6;
  return result;
}
