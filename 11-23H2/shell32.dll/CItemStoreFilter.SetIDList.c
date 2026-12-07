/*
 * XREFs of ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 */

__int64 __fastcall CItemStoreFilter::SetIDList(CItemStoreFilter *this, const ITEMIDLIST *a2)
{
  const struct _ITEMID_CHILD *ID; // rax
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  unsigned int v7; // ebx
  struct IFilterCondition **v8; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // eax
  struct IFilterCondition **v13; // [rsp+20h] [rbp-20h] BYREF
  void *v14; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  punk = 0LL;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
  v6 = SHGetFiltersFromIDList(ID, &v13, (unsigned int *)&v14);
  if ( v6 >= 0 )
  {
    v7 = (unsigned int)v14;
    v6 = 0;
    v8 = v13;
    if ( (_DWORD)v14 )
    {
      v6 = CEnumerableObjectCollection::CreateInstance(v5, v4, &v14);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        while ( 1 )
        {
          v11 = *(_QWORD *)v14;
          if ( (unsigned int)v10 >= v7 )
          {
            break;
          }
          v12 = (*(__int64 (__fastcall **)(void *, struct IFilterCondition *))(v11 + 40))(v14, v8[v10]);
          v10 = (unsigned int)(v10 + 1);
          v6 = v12;
          if ( v12 < 0 )
          {
            goto LABEL_12;
          }
        }
        v6 = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))v11)(
               v14,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &punk);
LABEL_12:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    FreeFilterArray(v8, v7);
    if ( v6 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      IUnknown_Set((IUnknown **)this + 4, punk);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    }
  }
  SafeRelease<IObjectCollection>((__int64 *)&punk);
  return (unsigned int)v6;
}
