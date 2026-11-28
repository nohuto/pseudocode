/*
 * XREFs of ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802CBEDC
 * Callers:
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802CA03C (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1802CCE08 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x1802CCEBC (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1802CD288 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::MinNoteHeightHack::GatherData(
        NotesManager::MinNoteHeightHack *this,
        const struct tagRECT *a2,
        LONG a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  LONG top; // ebx
  enum DEVICE_SCALE_FACTOR ScaleFactorForRect; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v15; // [rsp+48h] [rbp+28h] BYREF
  __int64 v16; // [rsp+58h] [rbp+38h] BYREF

  if ( a2->top > 0 )
  {
    v15 = 0LL;
    if ( !(unsigned int)anonymous_namespace_::GetMinimumSizeInRawPixels(*(_QWORD *)(*(_QWORD *)this + 24LL), &v15)
      && a3 >= SHIDWORD(v15)
      && a3 < a2->top + HIDWORD(v15) )
    {
      v16 = 0LL;
      if ( !(unsigned int)anonymous_namespace_::GetMinimumSizeInEffectivePixels(
                            *(_QWORD *)(*(_QWORD *)this + 24LL),
                            &v16) )
      {
        v15 = 0LL;
        v6 = *(_QWORD *)(*(_QWORD *)this + 32LL);
        v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v8 = v7(v6, &v15);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6693LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          return v9;
        }
        top = a2->top;
        ScaleFactorForRect = GetScaleFactorForRect(a2);
        HIDWORD(v16) -= (int)((double)top * (100.0 / (double)(int)ScaleFactorForRect));
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 80LL))(v15, &v16);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 6697LL;
          goto LABEL_10;
        }
        *((_BYTE *)this + 8) = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
    }
  }
  return 0LL;
}
