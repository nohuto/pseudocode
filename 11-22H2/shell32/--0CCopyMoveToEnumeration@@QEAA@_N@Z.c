/*
 * XREFs of ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x1805DEED4
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1805DF540 (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CAutoDestItemsList@@QEAA@XZ @ 0x1800E2FCC (--0CAutoDestItemsList@@QEAA@XZ.c)
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18014C220 (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014C554 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAut.c)
 */

// Hidden C++ exception states: #wind=2
CCopyMoveToEnumeration *__fastcall CCopyMoveToEnumeration::CCopyMoveToEnumeration(
        CCopyMoveToEnumeration *this,
        char a2)
{
  char *v3; // rbx
  _BYTE v5[8]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v6[16]; // [rsp+38h] [rbp-80h] BYREF

  *(_QWORD *)this = &CCopyMoveToEnumeration::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_BYTE *)this + 12) = a2;
  v3 = (char *)this + 16;
  CAutoDestItemsList::CAutoDestItemsList((CCopyMoveToEnumeration *)((char *)this + 16));
  *((_DWORD *)this + 22) = 0;
  v6[0] = &wistd::__function::__func<_lambda_511aadf3ff2e26a6e3eda102e6e06682_,long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::`vftable';
  v6[1] = v3;
  v6[13] = v6;
  CAutoDestItemsList::Refresh((__int64)v3, (__int64)v5);
  wistd::function<bool (void)>::~function<bool (void)>((__int64)v5);
  return this;
}
