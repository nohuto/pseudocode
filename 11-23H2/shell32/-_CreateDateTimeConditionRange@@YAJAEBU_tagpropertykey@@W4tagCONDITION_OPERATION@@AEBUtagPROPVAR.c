/*
 * XREFs of ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x18025712C
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180258C20 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180254730 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x180256608 (-SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AE.c)
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z @ 0x180257288 (-_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPE.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x180258354 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 */

__int64 __fastcall _CreateDateTimeConditionRange(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        unsigned int a4,
        PROPVARIANT *a5,
        int a6,
        struct ICondition **a7)
{
  int v8; // ebx
  unsigned int v9; // r9d
  enum tagCONDITION_OPERATION v10; // edx
  enum tagCONDITION_OPERATION v11; // r9d
  const struct _GUID *v12; // r9
  const unsigned __int16 *v14; // [rsp+28h] [rbp-1060h]
  struct ICondition *v15; // [rsp+40h] [rbp-1048h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-1040h] BYREF
  unsigned __int16 v17[1024]; // [rsp+60h] [rbp-1028h] BYREF
  unsigned __int16 v18[1024]; // [rsp+860h] [rbp-828h] BYREF

  *a7 = 0LL;
  if ( a3->vt == 64 && a5->vt == 64 )
  {
    v8 = _WriteUnresolvedDateTime(a3, a6, v18, a4);
    if ( v8 >= 0 )
    {
      v8 = _WriteUnresolvedDateTime(a5, a6, v17, v9);
      if ( v8 >= 0 )
      {
        _CreateUnresolvedConditionRange(a1, v10, v18, v11, v17, v14, &v15);
        GetLocalTime(&SystemTime);
        v8 = SHResolveConditionEx(v15, 0, &SystemTime, v12, (void **)a7);
        ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
      }
    }
  }
  else
  {
    return (unsigned int)CreateConditionRange(
                           a1,
                           COP_GREATERTHANOREQUAL,
                           a3,
                           COP_LESSTHANOREQUAL,
                           a5,
                           0LL,
                           (unsigned __int16 *)&pszStart,
                           a7);
  }
  return (unsigned int)v8;
}
