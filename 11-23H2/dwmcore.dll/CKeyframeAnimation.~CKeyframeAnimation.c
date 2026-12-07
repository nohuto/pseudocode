/*
 * XREFs of ??1CKeyframeAnimation@@UEAA@XZ
 * Callers:
 *     ??1CScrollKeyframeAnimation@@UEAA@XZ
 *     ??_GCKeyframeAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@0@@Z
 *     ??$ReleaseInterface@VCSharedSection@@@@YAXAEAPEAVCSharedSection@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CKeyframeAnimation::~CKeyframeAnimation(CKeyframeAnimation *this)
{
  __int64 v1; // rbp
  char *i; // rsi
  CResource *v4; // rcx
  void *v5; // rcx
  __int64 *v6; // rcx
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx

  *((_BYTE *)this + 580) &= ~1u;
  v1 = 0LL;
  *(_QWORD *)this = &CKeyframeAnimation::`vftable';
  for ( i = (char *)this + 400; (unsigned int)v1 < *((_DWORD *)this + 106); v1 = (unsigned int)(v1 + 1) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)i + 8 * v1) + 216LL))(
      *(_QWORD *)(*(_QWORD *)i + 8 * v1),
      0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)i + 8 * v1) + 16LL))(*(_QWORD *)(*(_QWORD *)i + 8 * v1));
  }
  *((_DWORD *)i + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)i, 8u);
  if ( (*((_BYTE *)this + 581) & 1) != 0 )
  {
    CKeyframeAnimation::Reset(this, 0, 0LL);
  }
  v4 = (CResource *)*((_QWORD *)this + 44);
  if ( v4 )
  {
    CResource::InternalRelease(v4);
    *((_QWORD *)this + 44) = 0LL;
  }
  if ( *((_QWORD *)this + 47) )
  {
    ReleaseInterface<CSharedSection>((CResource **)this + 47);
  }
  else
  {
    v5 = (void *)*((_QWORD *)this + 48);
    if ( v5 )
    {
      operator delete(v5);
      *((_QWORD *)this + 48) = 0LL;
    }
  }
  v6 = (__int64 *)*((_QWORD *)this + 58);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<CPathData>>>(v6, *((__int64 **)this + 59));
    std::_Deallocate<16,0>(
      *((void **)this + 58),
      (*((_QWORD *)this + 60) - *((_QWORD *)this + 58)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 60) = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 57);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)i);
  v7 = (__int64 *)*((_QWORD *)this + 49);
  if ( v7 )
  {
    KeyframeSequence::RemoveAllKeyFrames(*((KeyframeSequence **)this + 49));
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(v7 + 8);
    operator delete(v7);
  }
  v8 = *((_QWORD *)this + 43);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = *((_QWORD *)this + 42);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  CBaseExpression::~CBaseExpression(this);
}
