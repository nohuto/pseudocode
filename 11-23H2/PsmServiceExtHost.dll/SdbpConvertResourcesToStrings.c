/*
 * XREFs of SdbpConvertResourcesToStrings
 * Callers:
 *     SdbpReadApphelpDisplayResources
 * Callees:
 *     AslStringDuplicate
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpExpandSummaryMsg
 *     SdbpGetRCIDStringCopy
 */

__int64 __fastcall SdbpConvertResourcesToStrings(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned __int16 **v5; // r14
  unsigned __int16 *RCIDStringCopy; // rax
  int v10; // edx
  __int64 *v11; // rsi
  HMODULE v12; // rcx
  void *v13; // rax
  int v14; // edx
  HMODULE v15; // rcx
  unsigned __int16 *v16; // rbp
  void *v17; // rbx
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  unsigned int v20; // eax
  unsigned __int16 *v21; // rax

  v5 = (unsigned __int16 **)(a4 + 64);
  RCIDStringCopy = (unsigned __int16 *)SdbpGetRCIDStringCopy(*(HMODULE *)a3, *(_DWORD *)(a3 + 8));
  v10 = *(_DWORD *)(a3 + 12);
  v11 = (__int64 *)(a4 + 72);
  v12 = *(HMODULE *)a3;
  *v5 = RCIDStringCopy;
  v13 = SdbpGetRCIDStringCopy(v12, v10);
  v14 = *(_DWORD *)(a3 + 16);
  v15 = *(HMODULE *)a3;
  *(_QWORD *)(a4 + 72) = v13;
  v16 = (unsigned __int16 *)SdbpGetRCIDStringCopy(v15, v14);
  v17 = SdbpGetRCIDStringCopy(*(HMODULE *)a3, *(_DWORD *)(a3 + 20));
  if ( !*v5 )
  {
    FirstTag = SdbFindFirstTag((__int64)a1, a2, 24582);
    if ( FirstTag )
    {
      StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a1, FirstTag);
      AslStringDuplicate(v5, StringTagPtr);
    }
  }
  if ( !*v11 )
  {
    v20 = SdbFindFirstTag((__int64)a1, a2, 24581);
    if ( v20 )
    {
      v21 = (unsigned __int16 *)SdbGetStringTagPtr(a1, v20);
      AslStringDuplicate((unsigned __int16 **)(a4 + 72), v21);
    }
  }
  if ( v16 )
  {
    *(_QWORD *)(a4 + 80) = SdbpExpandSummaryMsg(v16, (__int64)*v5, *v11, (__int64)v17);
  }
  return 1LL;
}
