/*
 * XREFs of ??1CSynchronousSuperWetInk@@EEAA@XZ
 * Callers:
 *     ??_GCSynchronousSuperWetInk@@EEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@1@@Z
 *     ??1?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1867205945@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?IsSuperWetCompatible@CSynchronousSuperWetInk@@AEBA_NXZ
 *     ?RemoveSource@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EventWriteTransfer
 */

void __fastcall CSynchronousSuperWetInk::~CSynchronousSuperWetInk(
        CSynchronousSuperWetInk *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  std::_Ref_count_base *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx

  *(_QWORD *)this = &CSynchronousSuperWetInk::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 8) + 4LL) + 64) = &CSynchronousSuperWetInk::`vftable'{for `IUnknown'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 8) + 8LL) + 64) = &CSynchronousSuperWetInk::`vftable'{for `IContent'};
  v5 = *(int *)(*((_QWORD *)this + 8) + 4LL);
  *(_DWORD *)((char *)this + v5 + 60) = v5 - 232;
  v6 = *(int *)(*((_QWORD *)this + 8) + 8LL);
  v7 = (unsigned int)(v6 - 248);
  *(_DWORD *)((char *)this + v6 + 60) = v7;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1867205945>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_1867205945>::GetImpl'::`2'::impl,
         v7,
         a3,
         a4)
    || CSynchronousSuperWetInk::IsSuperWetCompatible(this) )
  {
    CSuperWetInkManager::RemoveSource(*(CSuperWetInkManager **)(*((_QWORD *)this + 2) + 256LL), this);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0p_EventWriteTransfer(v8, &EVTDESC_SYNCHRONOUSSUPERWETINK_DESTROYED, (__int64)this);
  }
  std::vector<unsigned char>::_Tidy((__int64)this + 264);
  v9 = (std::_Ref_count_base *)*((_QWORD *)this + 32);
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>,void *>>>(
    (__int64)this + 224,
    (__int64)this + 224,
    *(__int64 **)(*((_QWORD *)this + 28) + 8LL));
  std::_Deallocate<16,0>(*((void **)this + 28), 0x38uLL);
  v10 = (void *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    operator delete(v10);
  }
  v11 = *((_QWORD *)this + 26);
  if ( v11 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  CSynchronousSuperWetInkGeneratedT<CSynchronousSuperWetInk,CSuperWetSource>::~CSynchronousSuperWetInkGeneratedT<CSynchronousSuperWetInk,CSuperWetSource>((struct CResource **)this);
}
