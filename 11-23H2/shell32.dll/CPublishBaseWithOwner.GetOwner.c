/*
 * XREFs of ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z
 * Callers:
 *     ?GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ
 *     __security_check_cookie
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CPublishBaseWithOwner::GetOwner(
        CPublishBaseWithOwner *this,
        unsigned __int16 **a2,
        LPVOID *a3,
        LPVOID *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  struct INamedPropertyStore **v6; // rdi
  char *v9; // rsi
  int String; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  unsigned __int64 v14; // r9
  int v15; // eax
  int v17; // [rsp+20h] [rbp-59h]
  char *v18; // [rsp+38h] [rbp-41h] BYREF
  CPublishBase *v19; // [rsp+40h] [rbp-39h]
  unsigned __int16 **v20; // [rsp+48h] [rbp-31h]
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  LPVOID v22; // [rsp+58h] [rbp-21h] BYREF
  LPVOID v23; // [rsp+60h] [rbp-19h] BYREF
  LPVOID v24; // [rsp+68h] [rbp-11h] BYREF

  v6 = (struct INamedPropertyStore **)((char *)this + 24);
  v20 = a2;
  v19 = this;
  v22 = 0LL;
  v9 = 0LL;
  v23 = 0LL;
  String = 0;
  v24 = 0LL;
  pv = 0LL;
  v18 = 0LL;
  if ( a2 )
  {
    String = INamedPropertyStore_GetString(*v6, (__int64)L"un", (PWSTR *)&v22);
    if ( String < 0 )
    {
      goto LABEL_17;
    }
  }
  if ( a3 )
  {
    String = INamedPropertyStore_GetString(*v6, (__int64)L"a", (PWSTR *)&v23);
    if ( String < 0 )
    {
      goto LABEL_17;
    }
  }
  if ( a4 )
  {
    String = INamedPropertyStore_GetString(*v6, (__int64)L"s", (PWSTR *)&v24);
    if ( String < 0 )
    {
      goto LABEL_17;
    }
  }
  if ( a5 )
  {
    String = INamedPropertyStore_GetString(*v6, (__int64)L"cs", (PWSTR *)&pv);
    if ( String < 0 )
    {
      goto LABEL_17;
    }
    if ( !*(_WORD *)pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  if ( !a6 )
  {
    goto LABEL_16;
  }
  String = CPublishBase::_EnsureMachineName(v19);
  if ( String >= 0 )
  {
    v13 = (const WCHAR *)*((_QWORD *)v19 + 4);
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( v13[v14] );
    v15 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v13, v14, v17, &v18);
    v9 = v18;
    String = v15;
LABEL_16:
    if ( String >= 0 )
    {
      goto LABEL_18;
    }
  }
LABEL_17:
  CoTaskMemFree(v22);
  v22 = 0LL;
  CoTaskMemFree(v23);
  v23 = 0LL;
  CoTaskMemFree(v24);
  v24 = 0LL;
  CoTaskMemFree(pv);
  pv = 0LL;
  CoTaskMemFree(v9);
  v9 = 0LL;
LABEL_18:
  if ( v20 )
  {
    *v20 = (unsigned __int16 *)v22;
  }
  if ( a3 )
  {
    *a3 = v23;
  }
  if ( a4 )
  {
    *a4 = v24;
  }
  if ( a5 )
  {
    *a5 = (unsigned __int16 *)pv;
  }
  if ( a6 )
  {
    *a6 = (unsigned __int16 *)v9;
  }
  return (unsigned int)String;
}
