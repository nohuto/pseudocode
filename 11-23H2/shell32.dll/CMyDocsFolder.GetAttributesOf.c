/*
 * XREFs of ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHRestricted
 */

__int64 __fastcall CMyDocsFolder::GetAttributesOf(
        CMyDocsFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  int *v8; // r9
  int v9; // ebx
  CMyDocsFolder *v10; // rcx
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-34h] BYREF

  if ( (unsigned int)IsSelf(a2, a3) )
  {
    v9 = *v8;
    pvData = -258997892;
    pcbData = 4;
    SHRegGetValueW(
      HKEY_CLASSES_ROOT,
      L"CLSID\\{450d8fba-ad25-11d0-98a8-0800361b1103}\\ShellFolder",
      L"Attributes",
      16,
      0LL,
      &pvData,
      &pcbData);
    *a4 = pvData;
    if ( (v9 & 0x20040) != 0 )
    {
      *a4 |= CMyDocsFolder::_GetRealMyDocsAttributes(v10);
    }
    if ( *((_DWORD *)this + 14) )
    {
      if ( *((_DWORD *)this + 14) == 2 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      if ( (unsigned int)IsAppCompatModeEnabled(20LL) )
      {
        *((_DWORD *)this + 14) = 2;
LABEL_9:
        *a4 &= 0xEFAFFFBF;
        goto LABEL_10;
      }
      *((_DWORD *)this + 14) = 1;
    }
LABEL_10:
    if ( SHRestricted(REST_MYDOCSNOPROP) )
    {
      *a4 &= ~0x40u;
    }
    return 0LL;
  }
  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**((_QWORD **)this + 4) + 72LL))(
             *((_QWORD *)this + 4),
             a2,
             a3,
             a4);
  }
  return result;
}
