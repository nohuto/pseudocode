/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18023C590
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x1804B2DB0 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x180021B3C (-CanDo@@YAHH@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180021C48 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18004FE28 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x18023B020 (-_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x18059B530 (ContextMenu_GetCommandStringHelp.c)
 */

void __fastcall CDefView::_GetMenuHelpText(
        CDefView *this,
        const CHAR *a2,
        unsigned __int16 *pwszDst,
        unsigned int cwchBuf)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  unsigned __int16 *v6; // rsi
  unsigned int v8; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // r9d
  HINSTANCE v13; // rbp
  const struct ICIVERBTOIDMAP *v14; // rax
  UINT v15; // edx
  __int64 v16; // rcx
  char *v17; // r8
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  unsigned int v20; // [rsp+20h] [rbp-68h]
  _BYTE v21[24]; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = cwchBuf;
  *pwszDst = 0;
  v6 = pwszDst;
  v8 = (_DWORD)a2 - 30464;
  if ( v8 <= 0x200 && *((_QWORD *)this + 72)
    || (unsigned int)((_DWORD)a2 - 30977) <= 0x1FE && *((_QWORD *)this + 73)
    || (unsigned int)((_DWORD)a2 - 31744) <= 0x2F && *((_QWORD *)this + 176) )
  {
    v10 = 30464;
    if ( v8 > 0x200 )
    {
      if ( (unsigned int)((_DWORD)a2 - 30977) > 0x1FE )
      {
        if ( (unsigned int)((_DWORD)a2 - 31744) <= 0x2F )
        {
          v4 = *((_QWORD *)this + 176);
          v10 = 31744;
        }
      }
      else
      {
        v4 = *((_QWORD *)this + 73);
        v10 = 30977;
      }
    }
    else
    {
      v4 = *((_QWORD *)this + 72);
    }
    ContextMenu_GetCommandStringHelp(v4, (unsigned int)((_DWORD)a2 - v10), pwszDst, cwchBuf);
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 29184) <= 0xFF && *((_QWORD *)this + 106) )
  {
    CDefView::_GetCBText(this, (__int16)a2, 510LL, 512LL, v20, pwszDst, cwchBuf);
    return;
  }
  v11 = (unsigned int)((_DWORD)a2 - 31492);
  if ( (unsigned int)v11 <= 0xFB || (v11 = (unsigned int)((_DWORD)a2 - 30211), (unsigned int)v11 <= 0x7C) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**((_QWORD **)this + 166) + 208LL))(
           *((_QWORD *)this + 166),
           1LL,
           v11,
           v21) >= 0 )
      (*(void (__fastcall **)(_QWORD, _BYTE *, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 166) + 136LL))(
        *((_QWORD *)this + 166),
        v21,
        v6,
        (unsigned int)v5);
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return;
  if ( a2 == (const CHAR *)28699 )
  {
    if ( (unsigned int)CanDo(1) )
    {
      v12 = 1;
LABEL_28:
      GetUndoRedoText(v6, v5, 2u, v12);
      return;
    }
  }
  else if ( a2 == (const CHAR *)28704 && (unsigned int)CanDo(0) )
  {
    v12 = 0;
    goto LABEL_28;
  }
  v13 = g_hinst;
  v14 = _CmdIDToMap(a2, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP);
  if ( !v14 || (v15 = *((_DWORD *)v14 + 5)) == 0 || !LoadStringW(v13, v15, v6, v5) )
  {
    v16 = v5;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v5 )
        *v6 = 0;
    }
    else
    {
      v17 = (char *)((char *)&pszStart - (char *)v6);
      do
      {
        if ( !(2147483646 - v5 + v16) )
          break;
        v18 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v6++ = v18;
        --v16;
      }
      while ( v16 );
      v19 = v6 - 1;
      if ( v16 )
        v19 = v6;
      *v19 = 0;
    }
  }
}
