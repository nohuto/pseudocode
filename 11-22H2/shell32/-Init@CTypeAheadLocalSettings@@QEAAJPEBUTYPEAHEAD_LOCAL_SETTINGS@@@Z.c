/*
 * XREFs of ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180654818
 * Callers:
 *     ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180634F60 (-Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180635F20 (-SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18063ABBC (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_E?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18024E488 (--_E-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAAPE.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x180634FD0 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Init(CTypeAheadLocalSettings *this, const WCHAR **a2)
{
  __int64 v4; // rdx
  char *v5; // rcx
  unsigned int v6; // edi
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  int v9; // ebx
  unsigned __int64 v10; // rcx
  unsigned int v11; // ebp
  unsigned __int64 v12; // r9
  const WCHAR *v13; // r8
  int v14; // eax
  unsigned __int64 v15; // rcx
  _QWORD *v16; // r15
  int v17; // eax
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-48h]

  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
  v5 = (char *)*((_QWORD *)this + 5);
  v6 = 0;
  *((_QWORD *)this + 5) = 0LL;
  if ( v5 )
    Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::`vector deleting destructor'(v5);
  v7 = *a2;
  if ( *a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v5, v4, v7, v8, v20, (char **)this);
    if ( v9 < 0 )
      goto LABEL_25;
  }
  else
  {
    v9 = 0;
  }
  if ( *((_DWORD *)a2 + 2) )
  {
    v10 = *((unsigned int *)a2 + 2);
    *((_QWORD *)this + 2) = 0LL;
    if ( !is_mul_ok(v10, 8uLL) )
    {
LABEL_24:
      v9 = -2147024362;
      goto LABEL_25;
    }
    v9 = CTCoAllocPolicy::Alloc((void *)v10, 1, 8 * v10, (void **)this + 2);
    if ( v9 < 0 )
    {
LABEL_25:
      CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
      return (unsigned int)v9;
    }
    v11 = 0;
    *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
    while ( v11 < *((_DWORD *)this + 2) )
    {
      v12 = -1LL;
      v13 = *(const WCHAR **)&a2[2][4 * v11];
      do
        ++v12;
      while ( v13[v12] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(
              v11,
              *((_QWORD *)this + 2) + 8LL * v11,
              v13,
              v12,
              v20,
              (char **)(*((_QWORD *)this + 2) + 8LL * v11));
      ++v11;
      v9 = v14;
      if ( v14 < 0 )
        goto LABEL_25;
    }
  }
  if ( !*((_DWORD *)a2 + 6) )
    return (unsigned int)v9;
  v15 = *((unsigned int *)a2 + 6);
  v16 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  if ( !is_mul_ok(v15, 8uLL) )
    goto LABEL_24;
  v9 = CTCoAllocPolicy::Alloc((void *)v15, 1, 8 * v15, (void **)this + 4);
  if ( v9 < 0 )
    goto LABEL_25;
  v17 = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 6) = v17;
  if ( v17 )
  {
    do
    {
      *(_QWORD *)(*v16 + 8LL * v6) = *(_QWORD *)&a2[4][4 * v6];
      v18 = *(_QWORD *)(*v16 + 8LL * v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      ++v6;
    }
    while ( v6 < *((_DWORD *)this + 6) );
  }
  return (unsigned int)v9;
}
