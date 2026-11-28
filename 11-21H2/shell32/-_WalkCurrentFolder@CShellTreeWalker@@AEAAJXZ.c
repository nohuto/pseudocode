/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803FF91C
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1803FF4B0 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FF77C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x180309760 (-PathIsDotOrDotDotW@@YAHPEBG@Z.c)
 *     ?_PathAppendNoStomp@@YAHPEAGPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803FF69C (-_PathAppendNoStomp@@YAHPEAGPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FF77C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CShellTreeWalker::_WalkCurrentFolder(CShellTreeWalker *this)
{
  const WCHAR *v1; // rdx
  unsigned int v3; // ebx
  LPCWSTR *v4; // r14
  struct _DSA *v5; // rsi
  HANDLE FirstFile; // r15
  int v7; // r14d
  const WCHAR *v8; // rdx
  int i; // ebp
  struct _WIN32_FIND_DATAW *ItemPtr; // rax

  v1 = (const WCHAR *)*((_QWORD *)this + 8);
  v3 = 0;
  if ( !v1 || *((_DWORD *)this + 5) != *((_DWORD *)this + 4) )
    v1 = L"*.*";
  v4 = (LPCWSTR *)((char *)this + 56);
  if ( !_PathAppendNoStomp(*((char **)this + 7), (__int64)v1, (void **)this + 7) )
    return v3;
  v5 = 0LL;
  FirstFile = FindFirstFileExW(
                *v4,
                FindExInfoBasic,
                (char *)this + 80,
                (FINDEX_SEARCH_OPS)((*((_DWORD *)this + 3) >> 2) & 1),
                0LL,
                2u);
  PathRemoveFileSpecW((LPWSTR)*v4);
  if ( FirstFile == (HANDLE)-1LL )
    return v3;
  while ( (unsigned int)PathIsDotOrDotDotW((const unsigned __int16 *)this + 62) )
  {
LABEL_19:
    if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)((char *)this + 80)) )
      goto LABEL_22;
  }
  if ( (*((_BYTE *)this + 80) & 0x10) != 0 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    if ( (*((_BYTE *)this + 12) & 4) != 0 )
      goto LABEL_19;
    v8 = (const WCHAR *)*((_QWORD *)this + 8);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 5) < *((_DWORD *)this + 4) && !PathMatchSpecW((LPCWSTR)this + 62, v8) )
        goto LABEL_19;
    }
  }
  if ( v7 == (*((_DWORD *)this + 3) & 1) )
  {
    v3 = CShellTreeWalker::_ProcessAndRecurse(this, (struct _WIN32_FIND_DATAW *)((char *)this + 80));
    if ( v3 )
      goto LABEL_22;
    goto LABEL_19;
  }
  if ( v5 || (v5 = DSA_Create(592, 32)) != 0LL )
  {
    DSA_InsertItem(v5, 0x7FFFFFFF, (char *)this + 80);
    goto LABEL_19;
  }
  v3 = -2147024882;
LABEL_22:
  FindClose(FirstFile);
  if ( v5 )
  {
    if ( !v3 )
    {
      for ( i = 0; i < *(_DWORD *)v5; ++i )
      {
        ItemPtr = (struct _WIN32_FIND_DATAW *)DSA_GetItemPtr(v5, i);
        v3 = CShellTreeWalker::_ProcessAndRecurse(this, ItemPtr);
        if ( v3 )
          break;
      }
    }
    DSA_Destroy(v5);
  }
  if ( v3 == 1 )
    return 0;
  return v3;
}
