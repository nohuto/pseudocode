/*
 * XREFs of ?CreateSlate@CHolographicSlate@@SAJQEAUHWND__@@PEAVCVisual@@IIPEAPEAV1@@Z
 * Callers:
 *     ?CreateHolographicSlate@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?Initialize@CHolographicSlate@@AEAAJQEAUHWND__@@PEAVCVisual@@II@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CHolographicSlate::CreateSlate(
        HWND a1,
        struct CVisual *a2,
        unsigned int a3,
        unsigned int a4,
        struct CHolographicSlate **a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rax
  struct CHolographicSlate *v11; // rdi
  int v12; // eax

  if ( a5 )
  {
    v10 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
            WPF::g_pProcessHeap,
            64LL);
    v11 = (struct CHolographicSlate *)v10;
    if ( v10 )
    {
      *(_DWORD *)(v10 + 8) = 1;
      *(_QWORD *)v10 = &CHolographicSlate::`vftable';
      *(_QWORD *)(v10 + 24) = 0LL;
      v12 = CHolographicSlate::Initialize((CHolographicSlate *)v10, a1, a2, a3, a4);
      v9 = v12;
      if ( v12 >= 0 )
      {
        *a5 = v11;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x21u);
        CBaseObject::Release(v11);
      }
    }
    else
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x1Fu);
    }
  }
  else
  {
    v9 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x1Bu);
  }
  return v9;
}
