/*
 * XREFs of ?HampPkgGetInterruptiveUIState@@YAKPEAU_HAM_PACKAGE@@PEBG@Z
 * Callers:
 *     ?HamSrvGetInterruptiveUIStateForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     ?HamSrvGetPackageInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 * Callees:
 *     ?HampAppGetInterruptiveUIState@@YAKPEAU_HAM_APPLICATION@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HampPkgGetInterruptiveUIState(_RTL_SRWLOCK *a1, wchar_t *String2)
{
  unsigned int InterruptiveUIState; // edi
  struct _HAM_RC_TREE_NODE *i; // rax
  struct _HAM_RC_TREE_NODE *v6; // rbx
  int v8[4]; // [rsp+20h] [rbp-C8h] BYREF
  wchar_t String1[72]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(String1, 0, 0x82uLL);
  InterruptiveUIState = 0;
  for ( i = HamRcNodeGetFirst(a1, 1); ; i = HamRcNodeGetSuccessor((struct _HAM_RC_TREE_NODE *)a1, v6) )
  {
    v6 = i;
    if ( !i )
    {
      break;
    }
    if ( String2 )
    {
      v8[0] = 130;
      PsmGetApplicationNameFromKey((__int64)i + 96, (__int64)String1, (__int64)v8);
      if ( _wcsicmp(String1, String2) )
      {
        continue;
      }
    }
    InterruptiveUIState = HampAppGetInterruptiveUIState((_RTL_SRWLOCK *)v6);
    if ( InterruptiveUIState )
    {
      if ( v6 )
      {
        CemRcObjectDereference(v6);
      }
      return InterruptiveUIState;
    }
  }
  return InterruptiveUIState;
}
