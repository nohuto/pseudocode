/*
 * XREFs of ??0FileSystemBindData@wil@@QEAA@XZ @ 0x1800A31A4
 * Callers:
 *     ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x1800A28A8 (--$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Det.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
GUID *__fastcall wil::FileSystemBindData::FileSystemBindData(GUID *this)
{
  *(_DWORD *)&this[1].Data2 = 1;
  *(_QWORD *)&this->Data1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `IFileSystemBindData'};
  *(_QWORD *)this->Data4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)&this->Data1 = &wil::FileSystemBindData::`vftable'{for `IFileSystemBindData'};
  *(_QWORD *)this->Data4 = &wil::FileSystemBindData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  this[39] = stru_18072B498;
  return this;
}
