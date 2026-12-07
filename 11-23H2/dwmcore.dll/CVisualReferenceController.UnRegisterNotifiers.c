/*
 * XREFs of ?UnRegisterNotifiers@CVisualReferenceController@@UEAAXXZ
 * Callers:
 *     ??1CVisualReferenceController@@MEAA@XZ
 *     ?ProcessUpdate@CVisualReferenceController@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALREFERENCECONTROLLER@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@V?$CWeakReference@VCVisual@@@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     memmove_0
 */

void __fastcall CVisualReferenceController::UnRegisterNotifiers(CVisualReferenceController *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rbx
  CVisualReferenceController **i; // rcx

  v1 = (__int64 *)((char *)this + 72);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    for ( i = *(CVisualReferenceController ***)(v3 + 24); i != *(CVisualReferenceController ***)(v3 + 32) && *i != this; ++i )
    {
      ;
    }
    memmove_0(i, i + 1, *(_QWORD *)(v3 + 32) - (_QWORD)(i + 1));
    *(_QWORD *)(v3 + 32) -= 8LL;
    wil::com_ptr_t<CWeakReference<CVisual>,wil::err_returncode_policy>::reset(v1);
  }
}
