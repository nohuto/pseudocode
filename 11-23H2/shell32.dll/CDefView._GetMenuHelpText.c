/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z
 *     ?CanDo@@YAHH@Z
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ContextMenu_GetCommandStringHelp
 */

void __fastcall CDefView::_GetMenuHelpText(CDefView *this, const WCHAR *a2, char *a3, unsigned int cwchBuf)
{
  __int64 *v4; // rbx
  unsigned __int64 v5; // r14
  char *pwszDst; // rsi
  __int64 v8; // r8
  __int64 **v10; // rdx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // r9d
  HINSTANCE v14; // rbp
  const struct ICIVERBTOIDMAP *v15; // rax
  UINT v16; // edx
  unsigned __int64 v17; // rcx
  signed __int64 v18; // r8
  __int16 v19; // ax
  char *v20; // rax
  unsigned int v21; // [rsp+20h] [rbp-68h]
  _BYTE v22[24]; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = cwchBuf;
  *(_WORD *)a3 = 0;
  pwszDst = a3;
  v8 = (unsigned int)((_DWORD)a2 - 30464);
  v10 = (__int64 **)((char *)this + 632);
  if ( (unsigned int)v8 <= 0x200 && *v10
    || (unsigned int)((_DWORD)a2 - 30977) <= 0x1FE && *((_QWORD *)this + 80)
    || (unsigned int)((_DWORD)a2 - 31744) <= 0x2F && *((_QWORD *)this + 179) )
  {
    v11 = 30464;
    if ( (unsigned int)v8 > 0x200 )
    {
      if ( (unsigned int)((_DWORD)a2 - 30977) > 0x1FE )
      {
        if ( (unsigned int)((_DWORD)a2 - 31744) <= 0x2F )
        {
          v4 = (__int64 *)*((_QWORD *)this + 179);
          v11 = 31744;
        }
      }
      else
      {
        v4 = (__int64 *)*((_QWORD *)this + 80);
        v11 = 30977;
      }
    }
    else
    {
      v4 = *v10;
    }
    ContextMenu_GetCommandStringHelp(v4, (_DWORD)a2 - v11, pwszDst, cwchBuf);
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 29184) <= 0xFF && *((_QWORD *)this + 113) )
  {
    CDefView::_GetCBText(this, (__int16)a2, v8, 510LL, v21, (PWSTR)pwszDst, cwchBuf);
    return;
  }
  v12 = (unsigned int)((_DWORD)a2 - 31492);
  if ( (unsigned int)v12 <= 0xFB || (v12 = (unsigned int)((_DWORD)a2 - 30211), (unsigned int)v12 <= 0x7C) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**((_QWORD **)this + 169) + 208LL))(
           *((_QWORD *)this + 169),
           1LL,
           v12,
           v22) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *, char *, _QWORD))(**((_QWORD **)this + 169) + 136LL))(
        *((_QWORD *)this + 169),
        v22,
        pwszDst,
        (unsigned int)v5);
    }
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
  {
    return;
  }
  if ( a2 == (const WCHAR *)28699 )
  {
    if ( (unsigned int)CanDo(1) )
    {
      v13 = 1;
LABEL_28:
      GetUndoRedoText((unsigned __int16 *)pwszDst, v5, 2u, v13);
      return;
    }
  }
  else if ( a2 == (const WCHAR *)28704 && (unsigned int)CanDo(0) )
  {
    v13 = 0;
    goto LABEL_28;
  }
  v14 = g_hinst;
  v15 = _CmdIDToMap(a2, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP);
  if ( !v15 || (v16 = *((_DWORD *)v15 + 5)) == 0 || !LoadStringW(v14, v16, (LPWSTR)pwszDst, v5) )
  {
    v17 = v5;
    if ( (_DWORD)v5 )
    {
      if ( v5 <= 0x7FFFFFFF )
      {
        v18 = (char *)&pszStart - pwszDst;
        do
        {
          if ( !(2147483646 - v5 + v17) )
          {
            break;
          }
          v19 = *(_WORD *)&pwszDst[v18];
          if ( !v19 )
          {
            break;
          }
          *(_WORD *)pwszDst = v19;
          pwszDst += 2;
          --v17;
        }
        while ( v17 );
        v20 = pwszDst - 2;
        if ( v17 )
        {
          v20 = pwszDst;
        }
        *(_WORD *)v20 = 0;
      }
      else
      {
        *(_WORD *)pwszDst = 0;
      }
    }
  }
}
