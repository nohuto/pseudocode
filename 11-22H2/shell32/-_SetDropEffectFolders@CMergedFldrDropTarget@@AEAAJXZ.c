/*
 * XREFs of ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x18045934C
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180454F80 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1801C3874 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1801C4830 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_SetDropEffectFolders(CMergedFldrDropTarget *this)
{
  int v1; // edi
  int i; // ebx
  __int64 v4; // rax
  struct _DPA *v5; // rcx
  int v6; // edx
  CMergedFldrNamespace *Ptr; // rsi
  int v8; // eax
  int v9; // ebx
  SIZE_T v10; // r12
  _DWORD *v11; // rsi
  int v12; // r15d
  int v13; // edi
  struct _DPA *v14; // rcx
  CMergedFldrNamespace *v15; // r14
  int v16; // eax
  char *v17; // r14
  struct _DPA *v18; // rcx
  LPCITEMIDLIST *v19; // rax
  char *DropFolder; // rax
  int v21; // eax
  __int16 v22; // r14
  struct IDataObject *v23; // rbp
  HGLOBAL v24; // rax
  void *v25; // rdi
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *((_QWORD *)this + 3);
    v5 = *(struct _DPA **)(v4 + 96);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    if ( v5 )
      Ptr = (CMergedFldrNamespace *)DPA_GetPtr(v5, i);
    else
      Ptr = 0LL;
    CMergedFldrNamespace::_EnsureReadPropertyBag(Ptr);
    v8 = v1 + 1;
    if ( !*((_DWORD *)Ptr + 273) )
      v8 = v1;
    v1 = v8;
  }
  v9 = 0;
  if ( v1 > 0 || *(_DWORD *)(v4 + 164) )
  {
    v10 = (unsigned int)(524 * v1 + 8);
    v9 = CTLocalAllocPolicy::Alloc(v5, 64, v10, &Src);
    if ( v9 >= 0 )
    {
      v11 = Src;
      v12 = 0;
      *((_DWORD *)Src + 1) = v1;
      v13 = v1 - 1;
      *v11 = *(_DWORD *)(*((_QWORD *)this + 3) + 164LL);
      Src = &v11[131 * v13 + 2];
      while ( v13 >= 0 )
      {
        v14 = *(struct _DPA **)(*((_QWORD *)this + 3) + 96LL);
        if ( v14 )
          v15 = (CMergedFldrNamespace *)DPA_GetPtr(v14, v12);
        else
          v15 = 0LL;
        CMergedFldrNamespace::_EnsureReadPropertyBag(v15);
        v16 = *((_DWORD *)v15 + 273);
        if ( v16 )
        {
          v17 = (char *)Src;
          *(_DWORD *)Src = v16;
          v18 = *(struct _DPA **)(*((_QWORD *)this + 3) + 96LL);
          if ( v18 )
            v19 = (LPCITEMIDLIST *)DPA_GetPtr(v18, v12);
          else
            v19 = 0LL;
          DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(v19);
          v21 = StringCchCopyW((char *)&v11[131 * v13-- + 3], 260LL, DropFolder);
          v9 = v21;
          Src = v17 - 524;
        }
        ++v12;
        if ( v9 < 0 )
          goto LABEL_30;
      }
      v22 = word_180824636;
      v23 = (struct IDataObject *)*((_QWORD *)this + 6);
      v9 = -2147024882;
      v24 = GlobalAlloc(0x40u, v10);
      v25 = v24;
      if ( v24 )
      {
        memcpy_0(v24, v11, v10);
        v9 = DataObj_SetGlobalWithIndex(v23, v22, v25);
        if ( v9 < 0 )
          GlobalFree(v25);
      }
LABEL_30:
      LocalFree(v11);
    }
  }
  return (unsigned int)v9;
}
