/*
 * XREFs of ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x180427784
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180426F90 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18042743C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x180425AEC (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z @ 0x180426260 (-_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x1804265B0 (-_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x180427FA4 (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 */

__int64 __fastcall CSummaryPage::_PropertiesToUI(CSummaryPage *this)
{
  HWND v2; // rcx
  int v3; // ebx
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  HWND v7; // rcx
  HWND v8; // rcx
  int v9; // ebx
  __int16 SystemMetrics; // ax
  HWND v11; // rcx
  __int16 v12; // si
  LPARAM v13; // r9
  struct IPropertyProvider *v15; // [rsp+38h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-C8h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v18[8]; // [rsp+60h] [rbp-A8h] BYREF
  struct PROPLISTVIEWDATA *v19; // [rsp+80h] [rbp-88h]
  WCHAR Buffer[264]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = (HWND)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(v18, 0, 0x50uLL);
        v5 = (HWND)*((_QWORD *)this + 11);
        HIDWORD(lParam) = v3;
        LODWORD(lParam) = 4;
        if ( (unsigned int)SendMessageW(v5, 0x104Bu, 0LL, (LPARAM)&lParam) )
        {
          PROPLISTVIEWDATA::Destroy(v19);
          v6 = (HWND)*((_QWORD *)this + 11);
          v19 = 0LL;
          SendMessageW(v6, 0x104Cu, 0LL, (LPARAM)&lParam);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
  SendMessageW(*((HWND *)this + 11), 0x1009u, 0LL, 0LL);
  LoadStringW(g_hinst, 0x4094u, Buffer, 260);
  CSummaryPage::_AddPropertyGroup(this, Buffer);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), (char *)this + 72);
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IPropertyProvider **))(**((_QWORD **)this + 8) + 32LL))(
         *((_QWORD *)this + 8),
         64LL,
         &GUID_44140b42_9155_4d7a_b952_55779d778b7b,
         &v15) >= 0 )
  {
    if ( (int)CSummaryPage::_AddPropertiesFromPropListToUI(this, v15) >= 0
      && !(unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
    {
      SendMessageW(*((HWND *)this + 11), 0x109Du, 0LL, 0LL);
    }
    (*(void (__fastcall **)(struct IPropertyProvider *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v7 = (HWND)*((_QWORD *)this + 11);
  v18[2] = 3;
  v18[1] = 3;
  SendMessageW(v7, 0x102Bu, 0LL, (LPARAM)&lParam);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
  {
    SendMessageW(*((HWND *)this + 11), 0x101Eu, 0LL, 65534LL);
    if ( GetClientRect(*((HWND *)this + 11), &Rect)
      && (v8 = (HWND)*((_QWORD *)this + 11),
          LODWORD(lParam) = 2,
          (unsigned int)SendMessageW(v8, 0x105Fu, 0LL, (LPARAM)&lParam)) )
    {
      v9 = Rect.right / 2;
      SystemMetrics = GetSystemMetrics(2);
      v11 = (HWND)*((_QWORD *)this + 11);
      v12 = SystemMetrics;
      if ( v18[0] <= v9 )
      {
        v13 = (unsigned __int16)(LOWORD(Rect.right) - SystemMetrics - LOWORD(v18[0]));
LABEL_20:
        SendMessageW(v11, 0x101Eu, 1uLL, v13);
        return 0LL;
      }
      SendMessageW(v11, 0x101Eu, 0LL, (unsigned __int16)v9);
      v13 = (unsigned __int16)(v9 - v12);
    }
    else
    {
      v13 = 65534LL;
    }
    v11 = (HWND)*((_QWORD *)this + 11);
    goto LABEL_20;
  }
  CSummaryPage::_ReplaceListViewWithString(
    this,
    (0x408400000001LL - (unsigned __int64)*((unsigned int *)this + 18)) >> 32);
  return 0LL;
}
