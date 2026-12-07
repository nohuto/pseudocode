/*
 * XREFs of ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderInfoTip::GetInfoTip(CFolderInfoTip *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned __int16 *v12; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-848h] BYREF
  unsigned __int16 v15[1024]; // [rsp+30h] [rbp-838h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    *((_WORD *)this + 45) = 0;
    v7 = 1LL;
    *((_DWORD *)this + 53) = 0;
    *((_WORD *)this + 108) = 0;
    *((_DWORD *)this + 84) = 0;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 21) = 0;
    v15[0] = 0;
    if ( (a2 & 8) != 0
      && SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"FolderContentsInfoTip",
           1) )
    {
      CFolderInfoTip::_WalkNameSpace(this, (char *)v15);
    }
    v8 = *((_QWORD *)this + 6);
    if ( v8 )
    {
      if ( v15[0] )
      {
        pv[0] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, a2, pv);
        v9 = -1LL;
        if ( pv[0] )
        {
          v10 = -1LL;
          do
          {
            ++v10;
          }
          while ( *((_WORD *)pv[0] + v10) );
          v7 = v10 + 2;
        }
        do
        {
          ++v9;
        }
        while ( v15[v9] );
        v11 = v7 + v9;
        v12 = (unsigned __int16 *)CoTaskMemAlloc(2 * v11);
        *a3 = v12;
        if ( v12 )
        {
          *v12 = 0;
          if ( pv[0] && *(_WORD *)pv[0] )
          {
            StringCchCopyW((char *)*a3, v11, (char *)pv[0]);
            StringCchCatW(*a3, v11, (char *)L"\n");
          }
          StringCchCatW(*a3, v11, (char *)v15);
        }
        CoTaskMemFree(pv[0]);
      }
      else
      {
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
      }
    }
  }
  return v3;
}
