/*
 * XREFs of ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _CreateDateTimeConditionRange(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPVARIANT *a5,
        int a6,
        struct ICondition **a7)
{
  int v8; // ebx
  enum tagCONDITION_OPERATION v9; // edx
  enum tagCONDITION_OPERATION v10; // r9d
  const struct _GUID *v11; // r9
  const unsigned __int16 *v13; // [rsp+28h] [rbp-1060h]
  struct ICondition *v14; // [rsp+40h] [rbp-1048h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-1040h] BYREF
  unsigned __int16 v16[1024]; // [rsp+60h] [rbp-1028h] BYREF
  unsigned __int16 v17[1024]; // [rsp+860h] [rbp-828h] BYREF

  *a7 = 0LL;
  if ( a3->vt == 64 && a5->vt == 64 )
  {
    v8 = _WriteUnresolvedDateTime(a3, a6, v17);
    if ( v8 >= 0 )
    {
      v8 = _WriteUnresolvedDateTime(a5, a6, v16);
      if ( v8 >= 0 )
      {
        _CreateUnresolvedConditionRange(a1, v9, v17, v10, v16, v13, &v14);
        GetLocalTime(&SystemTime);
        v8 = SHResolveConditionEx(v14, 0, &SystemTime, v11, (void **)a7);
        ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
      }
    }
  }
  else
  {
    return (unsigned int)CreateConditionRange(
                           a1,
                           6u,
                           a3,
                           COP_LESSTHANOREQUAL,
                           a5,
                           0LL,
                           (unsigned __int16 *)&pszStart,
                           a7);
  }
  return (unsigned int)v8;
}
