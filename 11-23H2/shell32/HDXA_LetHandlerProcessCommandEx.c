/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x1802C0378
 * Callers:
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18038D230 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18055C158 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180577A00 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1802BB170 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 */

__int64 __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, struct _CMINVOKECOMMANDINFO *Src, LPCSTR *a3, BOOL *a4)
{
  unsigned int v4; // ebx
  LPCSTR *v5; // rsi
  BOOL *v6; // rax
  int v9; // ebp
  DWORD fMask; // r13d
  char *ItemPtr; // rax
  DWORD v12; // r8d
  _QWORD *v13; // rdi
  int v14; // r8d
  BOOL v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  BOOL *v19; // [rsp+20h] [rbp-E8h]
  struct _CMINVOKECOMMANDINFOEX v20; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-60h] BYREF

  v4 = 0;
  v5 = (LPCSTR *)&v22;
  v6 = (BOOL *)&v21;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v6 = a4;
  v9 = 0;
  v19 = v6;
  *v6 = 0;
  *v5 = Src->lpVerb;
  fMask = Src->fMask;
  if ( *(int *)hdsa <= 0 )
    return v4;
  while ( 1 )
  {
    ItemPtr = (char *)DSA_GetItemPtr(hdsa, v9);
    v12 = fMask;
    v13 = ItemPtr;
    if ( !*((_DWORD *)ItemPtr + 9) )
      v12 = fMask & 0xFBFFFFFF;
    Src->fMask = v12;
    v15 = !IsEqualGUID((const GUID *)(ItemPtr + 20), &CLSID_ShellFileDefExt) && (v14 & 0x4000000) != 0;
    *v19 = v15;
    if ( Src->lpVerb < (LPCSTR)0x10000 )
      break;
    if ( (v13[2] & 0x40) != 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)*v13 + 32LL))(*v13, Src);
      v4 = v16;
      if ( v16 >= 0 )
        goto LABEL_24;
      if ( v16 == -2147023673 || v16 == -2147023436 )
        return v4;
    }
LABEL_21:
    if ( ++v9 >= *(_DWORD *)hdsa )
      return v4;
  }
  if ( (unsigned __int64)*v5 < *((unsigned int *)v13 + 2) || (unsigned __int64)*v5 >= *((unsigned int *)v13 + 3) )
    goto LABEL_21;
  CopyInvokeInfo(&v20, Src);
  v17 = *v13;
  v20.lpVerb = (LPCSTR)(unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v13 + 4));
  v4 = (*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v17 + 32LL))(v17, &v20);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
LABEL_24:
  *v5 = (LPCSTR)49150;
  return v4;
}
