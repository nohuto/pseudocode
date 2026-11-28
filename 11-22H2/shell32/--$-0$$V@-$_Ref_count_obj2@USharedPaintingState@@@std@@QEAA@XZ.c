/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@USharedPaintingState@@@std@@QEAA@XZ @ 0x1800BFE18
 * Callers:
 *     ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z @ 0x1800C0E0C (--0Wallpaper2@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@$$T@Z @ 0x180076804 (--0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@$$T@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj2<SharedPaintingState>::_Ref_count_obj2<SharedPaintingState>(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<SharedPaintingState>::`vftable';
  memset_0((void *)(a1 + 20), 0, 0x64uLL);
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice((winrt::Windows::UI::Composition::Internal::SharedD3DDevice *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = v2;
  *(_QWORD *)(a1 + 72) = v2;
  result = a1;
  *(_QWORD *)(a1 + 80) = v2;
  *(_BYTE *)(a1 + 64) = v2;
  *(_BYTE *)(a1 + 88) = v2;
  *(_OWORD *)(a1 + 92) = 0LL;
  *(_DWORD *)(a1 + 108) = v2;
  *(_BYTE *)(a1 + 112) = v2;
  return result;
}
