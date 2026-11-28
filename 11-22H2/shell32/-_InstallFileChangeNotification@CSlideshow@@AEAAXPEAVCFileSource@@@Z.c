/*
 * XREFs of ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x1801E0FEE
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 * Callees:
 *     ILClone @ 0x1800A4180 (ILClone.c)
 */

void __fastcall CSlideshow::_InstallFileChangeNotification(CSlideshow *this, struct CFileSource *a2)
{
  _DWORD **v2; // rax
  _DWORD *v4; // rax
  const ITEMIDLIST *v5; // rax
  ITEMIDLIST *v6; // rbx
  UINT v7; // r9d
  HWND v8; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  v2 = (_DWORD **)*((_QWORD *)a2 + 2);
  if ( !v2 )
    goto LABEL_5;
  v4 = *v2;
  if ( v4 )
    LODWORD(v4) = *v4;
  if ( !(_DWORD)v4 )
  {
LABEL_5:
    v5 = ILClone(*((LPCITEMIDLIST *)a2 + 1));
    v6 = (ITEMIDLIST *)v5;
    if ( v5 )
    {
      v7 = *((_DWORD *)this + 15);
      v8 = (HWND)*((_QWORD *)this + 3);
      pshcne.fRecursive = 0;
      pshcne.pidl = v5;
      *((_DWORD *)this + 16) = SHChangeNotifyRegister(v8, 32771, 1023, v7, 1, &pshcne);
      CoTaskMemFree(v6);
    }
  }
}
