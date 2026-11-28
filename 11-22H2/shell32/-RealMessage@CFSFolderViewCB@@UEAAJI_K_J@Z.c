/*
 * XREFs of ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1801D2B00
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18056EF80 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 */

int __fastcall CFSFolderViewCB::RealMessage(CFSFolderViewCB *this, __int64 a2, LPCITEMIDLIST *a3, unsigned __int16 *a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx
  struct _GUID v10; // xmm0
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)a2 <= 0x3B )
  {
    if ( (_DWORD)a2 == 59 )
    {
      if ( a3 == (LPCITEMIDLIST *)1 )
        *(_DWORD *)a4 = 2;
    }
    else
    {
      if ( (_DWORD)a2 == 14 )
        return CFSFolderViewCB::OnFSNotify(this, a2, a3, (int)a4);
      if ( (_DWORD)a2 != 17 )
      {
        if ( (_DWORD)a2 == 33 )
          return CFSFolderViewCB::OnGetWorkingDir(this, 0x21u, (unsigned int)a3, a4);
        if ( (_DWORD)a2 != 47 )
        {
          if ( (_DWORD)a2 == 54 )
            return CFSFolderViewCB::OnGetEmptyText(this, 0x36u, (int)a3, a4);
          if ( (_DWORD)a2 == 58 )
            return CFSFolderViewCB::OnGetZone(this, 0x3Au, (unsigned int *)a4);
          return -2147467259;
        }
      }
    }
    return 0;
  }
  v5 = a2 - 63;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 11) + 152LL))(
             *((_QWORD *)this + 11),
             a4 + 260,
             260LL);
  v6 = v5 - 21;
  if ( !v6 )
    return CFSFolderViewCB::OnGetWebViewTasks(this, 0, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a4);
  v7 = v6 - 10;
  if ( !v7 )
    return CFSFolderViewCB::OnGetFolderType(this, 0, (struct _GUID *)a4);
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = *(struct _GUID *)a3;
    *((_DWORD *)this + 24) = 0;
    v11 = v10;
    CFSFolderViewCB::CommitFolderType(this, &v11);
    return 0;
  }
  v9 = (unsigned int)(v8 - 1);
  if ( (_DWORD)v9 )
  {
    if ( (_DWORD)v9 != 13 )
      return -2147467259;
    return CFSFolderViewCB::OnGetWorkingDirAlloc(this, v9, (__int64)a3, (unsigned __int16 **)a4);
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    return -2147467263;
  }
}
