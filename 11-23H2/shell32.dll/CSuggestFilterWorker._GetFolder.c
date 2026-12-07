/*
 * XREFs of ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToObject
 *     SHSetPropertyFilter
 */

__int64 __fastcall CSuggestFilterWorker::_GetFolder(LPCITEMIDLIST *this, const struct _GUID *a2, void **a3)
{
  int ScopeIncludeSubfolders; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  struct IFilterCondition *v8; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  ScopeIncludeSubfolders = CSuggestFilterWorker::_MakeScopeIncludeSubfolders(this);
  if ( ScopeIncludeSubfolders >= 0 )
  {
    ScopeIncludeSubfolders = SHBindToObject(0LL, this[13], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
    if ( ScopeIncludeSubfolders >= 0 )
    {
      ScopeIncludeSubfolders = CSuggestFilterWorker::_RemoveKeysFromWordwheel(
                                 (const struct _ITEMIDLIST_ABSOLUTE **)this,
                                 &v8);
      if ( ScopeIncludeSubfolders >= 0 )
      {
        ScopeIncludeSubfolders = SHSetPropertyFilter(
                                   (struct _ITEMIDLIST_RELATIVE *)this[13],
                                   (struct _tagpropertykey *)&PKEY_WordWheel,
                                   (__int64)v8,
                                   &pidl);
        if ( ScopeIncludeSubfolders >= 0 )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(this + 1)) )
          {
            ScopeIncludeSubfolders = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, a3);
          }
          else
          {
            ScopeIncludeSubfolders = -2147467259;
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        SafeRelease<IFilterCondition>((__int64 *)&v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)ScopeIncludeSubfolders;
}
