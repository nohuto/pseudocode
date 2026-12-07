/*
 * XREFs of ??1CVisual@@MEAA@XZ
 * Callers:
 *     ??1CAtlasedRectsVisual@@MEAA@XZ
 *     ??1CButton@@MEAA@XZ
 *     ??1CDCompositionInteropVisual@@UEAA@XZ
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ??1CWindowBorder@@UEAA@XZ
 *     ??_ECVisual@@MEAAPEAXI@Z
 *     ??_ECWindowTarget@@UEAAPEAXI@Z
 *     ??_GCClientArea@@MEAAPEAXI@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAll@VisualCollection@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::~CVisual(CVisual *this)
{
  __int64 v2; // rcx
  __int64 *v3; // r14
  __int64 v4; // rcx
  CBaseObject *v5; // rcx
  int v6; // eax

  *(_QWORD *)this = &CVisual::`vftable';
  VisualCollection::RemoveAll((CVisual *)((char *)this + 32));
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v2)(v2, 1LL);
    }
    *((_QWORD *)this + 13) = 0LL;
    v3 = (__int64 *)((char *)this + 16);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                           + 376LL))(
           *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
           *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 24LL),
           0LL);
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x132u);
    }
  }
  else
  {
    v3 = (__int64 *)((char *)this + 16);
  }
  v4 = *v3;
  if ( *v3 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
    }
    *v3 = 0LL;
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    CBaseObject::Release(v5);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 4) = &VisualCollection::`vftable';
  if ( *((_QWORD *)this + 6) != *((_QWORD *)this + 7) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
    *((_QWORD *)this + 6) = 0LL;
  }
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
