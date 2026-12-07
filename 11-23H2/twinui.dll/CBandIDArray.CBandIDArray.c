/*
 * XREFs of ??0CBandIDArray@@QEAA@XZ
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CBandIDArray *__fastcall CBandIDArray::CBandIDArray(CBandIDArray *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CBandIDArray *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBandIDArray>::`vftable';
  if ( v2 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  *(_QWORD *)this = &CBandIDArray::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
