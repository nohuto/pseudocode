/*
 * XREFs of ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CDCompDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?Create@CDCompDesktopThumbnailCVI@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSourceRect@CDCompDesktopThumbnailCVI@@QEAAJAEBUtagRECT@@@Z
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompThumbnailData::EnsureThumbnailVisual(CDCompThumbnailData *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int updated; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  CDesktopThumbnailBase *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  CDesktopThumbnailCVIVisual *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+30h]
  CDesktopThumbnailCVIVisual *v17; // [rsp+60h] [rbp+38h] BYREF
  CDCompDesktopThumbnailCVI *v18; // [rsp+68h] [rbp+40h] BYREF
  struct CDCompDesktopThumbnail *v19; // [rsp+70h] [rbp+48h] BYREF
  __int64 v20; // [rsp+78h] [rbp+50h]

  if ( *((_DWORD *)this + 30) == 1 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v19);
    updated = CDCompDesktopThumbnail::Create(&v19);
    v6 = updated;
    if ( updated < 0 )
    {
      v7 = 314LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
        (const char *)(unsigned int)updated);
LABEL_25:
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v19);
      return v6;
    }
    *((_QWORD *)v19 + 36) = this;
    v8 = v19;
    *((_QWORD *)v19 + 35) = *(_QWORD *)(*((_QWORD *)this + 2) + 136LL);
    updated = CDesktopThumbnailBase::UpdateWindowClones(v8);
    v6 = updated;
    if ( updated < 0 )
    {
      v7 = 316LL;
      goto LABEL_9;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
    v9 = CDCompDesktopThumbnailCVI::Create(&v18);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = CDCompDesktopThumbnailCVI::SetSourceRect(v18, (const struct tagRECT *)((char *)this + 56));
      v6 = v9;
      if ( v9 >= 0 )
      {
        v11 = *((_DWORD *)this + 12) - *((_DWORD *)this + 10);
        if ( v11 < 0 )
        {
          v11 = 0;
        }
        LODWORD(v20) = v11;
        v12 = *((_DWORD *)this + 13) - *((_DWORD *)this + 11);
        if ( v12 < 0 )
        {
          v12 = 0;
        }
        HIDWORD(v20) = v12;
        *((_QWORD *)v18 + 8) = v20;
        *((_QWORD *)v18 + 2) = v19;
        _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
        v17 = 0LL;
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
        v13 = CDesktopThumbnailCVIVisual::Create(&v17);
        v6 = v13;
        if ( v13 >= 0 )
        {
          *((_QWORD *)v17 + 40) = *((_QWORD *)this + 2);
          *((_DWORD *)v17 + 87) = *((_DWORD *)this + 9);
          *((_BYTE *)v17 + 345) = 1;
          v13 = CDesktopThumbnailCVIVisual::SetVisual(v17, v18, (const struct tagRECT *)((char *)this + 56));
          v6 = v13;
          if ( v13 >= 0 )
          {
            CDesktopThumbnailCVIVisual::Update(
              v17,
              (const struct tagRECT *)((char *)this + 40),
              (double)*((unsigned __int8 *)this + 72) / 255.0);
            v15 = v17;
            v17 = 0LL;
            *((_QWORD *)this + 14) = v15;
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v19);
            return 0LL;
          }
          v14 = 331LL;
        }
        else
        {
          v14 = 325LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
        goto LABEL_24;
      }
      v10 = 320LL;
    }
    else
    {
      v10 = 319LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
      (const char *)(unsigned int)v9);
LABEL_24:
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
    goto LABEL_25;
  }
  if ( *((_DWORD *)this + 30) )
  {
    return 0LL;
  }
  v2 = CThumbnailData::EnsureThumbnailVisual(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    339LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
