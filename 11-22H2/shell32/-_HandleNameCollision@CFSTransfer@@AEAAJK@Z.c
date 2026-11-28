/*
 * XREFs of ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x18055185C
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1805513C8 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18035681C (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x18054D910 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x180550EDC (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1805529B8 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 */

__int64 __fastcall CFSTransfer::_HandleNameCollision(CFSTransfer *this, char a2)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rsi
  bool UniqueDestName; // al
  int v7; // ecx
  struct IShellItem *v9; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+30h] [rbp-268h] BYREF

  v4 = 2555907;
  if ( !*((_DWORD *)this + 45) )
  {
    v5 = (const WCHAR *)((char *)this + 296);
    *((_DWORD *)this + 45) = 1;
    if ( StrCmpICW((LPCWSTR)this + 148, L"desktop.ini") )
    {
      if ( (a2 & 1) != 0 && *((_QWORD *)this + 33) && (int)CFSTransfer::_GetItemDest(this, v5, 0, &v9) >= 0 )
      {
        IShellItem_GetFindData(v9, &v10);
        if ( (unsigned int)ResolveShortNameCollisions(*((LPCWSTR *)this + 33), v5, &v10) )
        {
          v4 = 2555908;
        }
        else
        {
          UniqueDestName = CFSTransfer::_MakeUniqueDestName(this);
          v7 = 2555907;
          if ( UniqueDestName )
            v7 = 2555908;
          v4 = v7;
        }
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  return v4;
}
