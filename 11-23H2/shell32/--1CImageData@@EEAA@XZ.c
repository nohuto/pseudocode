/*
 * XREFs of ??1CImageData@@EEAA@XZ @ 0x1803BC10C
 * Callers:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x1803BC364 (--_GCImageData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18005BE14 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x1803BDD70 (-Release@CDecodeStream@@UEAAKXZ.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18064FFA4 (--1CGraphicsInit@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImageData::~CImageData(CImageData *this)
{
  __int64 v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CImageData::`vftable'{for `IShellImageData'};
  *((_QWORD *)this + 1) = &CImageData::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CImageData::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 3) = &CImageData::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 4) = &CImageData::`vftable'{for `CEncoderInfo'};
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    CDecodeStream::Release(*((CDecodeStream **)this + 9));
  }
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v4 )
  {
    (**v4)(v4, 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 21));
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 24);
  v5 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<IPropertyBag>((__int64 *)this + 22);
  CGraphicsInit::~CGraphicsInit((CImageData *)((char *)this + 56));
  *((_QWORD *)this + 4) = &CEncoderInfo::`vftable';
  LocalFree(*((HLOCAL *)this + 6));
}
