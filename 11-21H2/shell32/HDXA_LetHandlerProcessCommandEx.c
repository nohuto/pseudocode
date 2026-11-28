/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x18009CE74
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18009CB80 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180318140 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804B5F70 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804DF1E4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, _QWORD *Src, __int64 *a3, BOOL *a4)
{
  unsigned int v4; // edi
  __int64 *v5; // rsi
  BOOL *v6; // r13
  int v9; // r14d
  unsigned int v10; // r15d
  _QWORD *ItemPtr; // rax
  unsigned int v12; // ecx
  _QWORD *v13; // rbx
  __int64 v14; // rax
  BOOL v15; // eax
  size_t v16; // r8
  __int64 v17; // rcx
  int v19; // eax
  unsigned int v20; // [rsp+20h] [rbp-E8h]
  _DWORD v21[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h]
  __int64 v23; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-60h] BYREF

  v4 = 0;
  v5 = &v24;
  v6 = (BOOL *)&v23;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v6 = a4;
  v9 = 0;
  *v6 = 0;
  *v5 = Src[2];
  v20 = *((_DWORD *)Src + 1);
  if ( *(int *)hdsa <= 0 )
    return v4;
  v10 = *((_DWORD *)Src + 1) & 0xFBFFFFFF;
  while ( 1 )
  {
    ItemPtr = DSA_GetItemPtr(hdsa, v9);
    v12 = v20;
    v13 = ItemPtr;
    if ( !*((_DWORD *)ItemPtr + 9) )
      v12 = v10;
    *((_DWORD *)Src + 1) = v12;
    v14 = *(_QWORD *)((char *)ItemPtr + 20) - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( !v14 )
      v14 = *(_QWORD *)((char *)v13 + 28) - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    v15 = v14 && (v12 & 0x4000000) != 0;
    *v6 = v15;
    if ( Src[2] < 0x10000uLL )
      break;
    if ( (v13[2] & 0x40) != 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v13 + 32LL))(*v13, Src);
      v4 = v19;
      if ( v19 >= 0 )
        goto LABEL_19;
      if ( v19 == -2147023673 || v19 == -2147023436 )
        return v4;
    }
LABEL_25:
    if ( ++v9 >= *(_DWORD *)hdsa )
      return v4;
  }
  if ( *v5 < (unsigned __int64)*((unsigned int *)v13 + 2) || *v5 >= (unsigned __int64)*((unsigned int *)v13 + 3) )
    goto LABEL_25;
  memset_0(v21, 0, 0x68uLL);
  v16 = 104LL;
  if ( *(_DWORD *)Src <= 0x68u )
    v16 = *(unsigned int *)Src;
  memcpy_0(v21, Src, v16);
  v17 = *v13;
  v22 = (unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v13 + 4));
  v21[0] = 104;
  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v17 + 32LL))(v17, v21);
  if ( (v4 & 0x80000000) == 0 )
LABEL_19:
    *v5 = 49150LL;
  return v4;
}
