/*
 * XREFs of ??1CBaseExpression@@MEAA@XZ
 * Callers:
 *     ??1CConditionalExpression@@UEAA@XZ
 *     ??1CExpression@@MEAA@XZ
 *     ??1CInjectionAnimation@@UEAA@XZ
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ??1CNaturalAnimation@@UEAA@XZ
 *     ??1CScrollAnimation@@UEAA@XZ
 *     ??_ECBaseExpression@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CResource@@MEAA@XZ
 *     ??1CSparseStorage@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CBaseExpression::~CBaseExpression(CBaseExpression *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 v4; // rbp
  void **i; // rsi
  void *v6; // rcx

  *(_QWORD *)this = &CBaseExpression::`vftable';
  CBaseExpression::EnsureExpressionIsUnregistered(this);
  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    *((_QWORD *)this + 23) = 0LL;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 41) + 4LL) & 0x40000000) != 0 )
  {
    --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 424LL) + 160LL);
  }
  v3 = (void *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 25) = 0LL;
  }
  v4 = 0LL;
  for ( i = (void **)((char *)this + 240); (unsigned int)v4 < *((_DWORD *)this + 66); v4 = (unsigned int)(v4 + 1) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*i + v4) + 216LL))(*((_QWORD *)*i + v4), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)*i + v4) + 16LL))(*((_QWORD *)*i + v4));
  }
  *((_DWORD *)this + 66) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 240, 8u);
  CSparseStorage::~CSparseStorage((void **)this + 41);
  v6 = (void *)*((_QWORD *)this + 38);
  if ( v6 )
  {
    std::_Deallocate<16,0>(v6, (*((_QWORD *)this + 40) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
  }
  if ( *((_QWORD *)this + 30) != *((_QWORD *)this + 31) )
  {
    operator delete(*i);
    *i = 0LL;
  }
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)this + 17);
  *(_QWORD *)this = &CNotificationResource::`vftable';
  CResource::~CResource(this);
}
