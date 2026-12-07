/*
 * XREFs of ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAJPEAVCBitmapSource@@@Z
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::UpdateIcon(CTopLevelWindow *this)
{
  CBaseObject *v1; // rbx
  unsigned int v3; // esi
  __int64 v4; // rax
  char v6; // r14
  HICON v7; // rcx
  char v8; // bp
  int v9; // eax
  int v10; // eax
  int v11; // eax
  CBaseObject *v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0LL;
  v12 = 0LL;
  v3 = 0;
  if ( !IsOpenThemeDataPresent() )
  {
    return v3;
  }
  v4 = *((_QWORD *)this + 72);
  if ( !v4 )
  {
    return v3;
  }
  v6 = *(_DWORD *)(v4 + 280) == 0;
  if ( (*((_DWORD *)this + 156) & 0x10000) == 0 || (v7 = *(HICON *)(*((_QWORD *)this + 94) + 152LL)) == 0LL )
  {
    v8 = 1;
LABEL_8:
    v10 = CImage::SetBitmapSource(*((CImage **)this + 72), v1);
    v3 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x13E9u);
    }
    else if ( v8 != v6 )
    {
      v11 = *((_DWORD *)this + 22);
      if ( (v11 & 0x1000) == 0 )
      {
        *((_DWORD *)this + 22) = v11 | 0x1000;
        CVisual::PropagateDirtyChildren(this);
      }
    }
    goto LABEL_12;
  }
  v8 = 0;
  v9 = CBitmapSource::Create(v7, &v12);
  v3 = v9;
  if ( v9 >= 0 )
  {
    v1 = v12;
    goto LABEL_8;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x13E6u);
  v1 = v12;
LABEL_12:
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v3;
}
