/*
 * XREFs of ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18063B7AC
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18063B038 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x18063AF80 (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x18063B1E4 (-_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLocalMetadataResultsTask::_RowsetToObjectCollection(
        CLocalMetadataResultsTask *this,
        struct IRowset *a2,
        __int64 a3,
        const unsigned __int16 *const *a4,
        struct IObjectCollection *a5)
{
  int ColumnAccessor; // edi
  __int64 v7; // r8
  const unsigned __int16 *const *v8; // r9
  unsigned __int64 v9; // r15
  struct IObjectCollection *v10; // r12
  char *v11; // rax
  VARIANT *v12; // rsi
  const struct _GUID *v13; // rdx
  void *v14; // rcx
  void (*v16)(void *); // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-18h] BYREF
  struct IAccessor *v19; // [rsp+A0h] [rbp+40h] BYREF
  void *v20; // [rsp+A8h] [rbp+48h] BYREF
  void *lpMem; // [rsp+B8h] [rbp+58h] BYREF

  lpMem = 0LL;
  ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, _QWORD, _QWORD, _QWORD *, void **))a2->lpVtbl->GetNextRows)(
                     a2,
                     0LL,
                     0LL,
                     *((unsigned int *)this + 32),
                     v18,
                     &lpMem);
  if ( ColumnAccessor >= 0 )
  {
    v19 = 0LL;
    ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, GUID *, struct IAccessor **))a2->lpVtbl->QueryInterface)(
                       a2,
                       &GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d,
                       &v19);
    if ( ColumnAccessor >= 0 )
    {
      ColumnAccessor = _GetColumnAccessor(a2, v19, v7, v8, (char *)&v17);
      if ( ColumnAccessor >= 0 )
      {
        v9 = 0LL;
        v10 = a5;
        do
        {
          if ( v9 >= v18[0] )
            break;
          v11 = (char *)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v18[1] = v11;
          if ( v11 )
          {
            *(_QWORD *)v11 = 2LL;
            v12 = (VARIANT *)(v11 + 8);
            v16 = (void (*)(void *))ATL::CComVariant::~CComVariant;
            `eh vector constructor iterator'(v11 + 8, 24LL, 2LL, (void (*)(void *))ATL::CComVariant::CComVariant);
          }
          else
          {
            v12 = 0LL;
          }
          v18[2] = v12;
          if ( v12 )
          {
            ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, __int64, VARIANT *, void (*)(void *)))a2->lpVtbl->GetData)(
                               a2,
                               *((_QWORD *)lpMem + v9),
                               v17,
                               v12,
                               v16);
            if ( ColumnAccessor >= 0 && v12->vt )
            {
              v20 = 0LL;
              ColumnAccessor = _CreateTypeAheadResultFromRowValues(v12, v13, &v20);
              if ( ColumnAccessor >= 0 )
                ColumnAccessor = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v10->lpVtbl->AddObject)(
                                   v10,
                                   v20);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
            }
          }
          else
          {
            ColumnAccessor = -2147024882;
          }
          if ( v12 )
          {
            `eh vector destructor iterator'(
              (char *)v12,
              24LL,
              (__int64)v12[-1].pRecInfo,
              (void (*)(void *))ATL::CComVariant::~CComVariant);
            operator delete(&v12[-1].decVal + 1);
          }
          ++v9;
        }
        while ( ColumnAccessor >= 0 );
        ((void (__fastcall *)(struct IAccessor *, __int64, _QWORD))v19->lpVtbl->ReleaseAccessor)(v19, v17, 0LL);
      }
    }
    ((void (__fastcall *)(struct IRowset *, _QWORD, void *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->ReleaseRows)(
      a2,
      v18[0],
      lpMem,
      0LL,
      0LL,
      0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
  }
  v14 = lpMem;
  lpMem = 0LL;
  CZeroInitNew::operator delete(v14);
  return (unsigned int)ColumnAccessor;
}
