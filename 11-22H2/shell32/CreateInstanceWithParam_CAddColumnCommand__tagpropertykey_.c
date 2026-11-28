/*
 * XREFs of CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_ @ 0x1803C089C
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x1803C1960 (-_AppendCommandForColumn@-$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PE.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z @ 0x180010E9C (--0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_(
        struct _tagpropertykey *a1,
        __int64 a2,
        _QWORD *a3)
{
  CSelectColumnCommandBase *v5; // rax
  CSelectColumnCommandBase *v6; // rbx
  unsigned int v7; // ebx
  CSelectColumnCommandBase *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = (CSelectColumnCommandBase *)a2;
  *a3 = 0LL;
  v5 = (CSelectColumnCommandBase *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v9 = v5;
  if ( v5 )
  {
    CSelectColumnCommandBase::CSelectColumnCommandBase(v5, a1);
    *(_QWORD *)v6 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CAddColumnCommand::`vftable'{for `IExplorerCommand2'};
    v9 = v6;
    ((void (__fastcall *)(CSelectColumnCommandBase *))*(&CAddColumnCommand::`vftable'{for `CObjectWithSite'} + 1))(v6);
  }
  else
  {
    v6 = 0LL;
    v9 = 0LL;
  }
  if ( v6 )
    v7 = (**(__int64 (__fastcall ***)(CSelectColumnCommandBase *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a3);
  else
    v7 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return v7;
}
