/*
 * XREFs of ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x1804AD2E0
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804ACA10 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804ACB20 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A1068 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall CFolderInfoTip::_BufferInsert(
        CFolderInfoTip *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        __int64 a4,
        LPCWSTR pszPath,
        unsigned int a6)
{
  Shell32Instance *v6; // rbx
  HINSTANCE v9; // rax
  HINSTANCE v10; // rax
  char *FileNameW; // rbp
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  WCHAR Buffer[104]; // [rsp+20h] [rbp-1D8h] BYREF
  WCHAR v21[104]; // [rsp+F0h] [rbp-108h] BYREF

  v6 = (CFolderInfoTip *)((char *)this + 344);
  v9 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 344));
  LoadStringW(v9, 0x2921u, Buffer, 100);
  v10 = Shell32Instance::get(v6);
  LoadStringW(v10, 0x2922u, v21, 100);
  if ( *a3 < 0x3C )
  {
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( FileNameW )
    {
      v12 = *a3;
      v13 = -1LL;
      v14 = -1LL;
      do
        ++v14;
      while ( Buffer[v14] );
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)&FileNameW[2 * v15] );
      v16 = v12 + v15;
      v17 = -1LL;
      do
        ++v17;
      while ( v21[v17] );
      if ( (unsigned __int64)(v16 + 2 * v14 + v17 + 1) >= 0x3C )
      {
        if ( a6 > 1 )
        {
          StringCchCopyW((char *)&a2[v12], (unsigned int)(60 - v12), (char *)Buffer);
          do
            ++v13;
          while ( Buffer[v13] );
          *a3 += v13;
          LODWORD(v12) = *a3;
        }
        StringCchCopyW((char *)&a2[(unsigned int)v12], (unsigned int)(60 - v12), (char *)v21);
        *a3 = 60;
      }
      else
      {
        if ( a6 > 1 )
        {
          StringCchCopyW((char *)&a2[v12], (unsigned int)(60 - v12), (char *)Buffer);
          v18 = -1LL;
          do
            ++v18;
          while ( Buffer[v18] );
          *a3 += v18;
          LODWORD(v12) = *a3;
        }
        StringCchCopyW((char *)&a2[(unsigned int)v12], (unsigned int)(60 - v12), FileNameW);
        do
          ++v13;
        while ( *(_WORD *)&FileNameW[2 * v13] );
        *a3 += v13;
      }
    }
  }
  return 0LL;
}
