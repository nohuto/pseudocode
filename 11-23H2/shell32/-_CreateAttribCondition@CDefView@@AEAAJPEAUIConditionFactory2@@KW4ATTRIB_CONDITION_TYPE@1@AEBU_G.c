/*
 * XREFs of ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z @ 0x18037A208
 * Callers:
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1803778C0 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1802562F0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     SHCreateNotConditionEx @ 0x1802F9DE0 (SHCreateNotConditionEx.c)
 */

__int64 __fastcall CDefView::_CreateAttribCondition(
        __int64 a1,
        struct IConditionFactory2 *a2,
        LONG a3,
        int a4,
        __int64 a5,
        __int64 *a6)
{
  int v8; // ebx
  int v9; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-48h] BYREF
  struct tagPROPVARIANT v12; // [rsp+68h] [rbp-40h] BYREF

  v12.vt = 19;
  v12.lVal = a3;
  *a6 = 0LL;
  v8 = SHCreateLeafConditionEx(
         &PKEY_SFGAOFlags,
         0xEu,
         &v12,
         L"System.StructuredQueryType.AllBitsSet",
         &pszStart,
         0LL,
         0LL,
         0LL,
         a2,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         (void **)&v11);
  if ( v8 >= 0 )
  {
    if ( a4 == 1 )
      v9 = SHCreateNotConditionEx(v11, (__int64)a2, (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a6);
    else
      v9 = (**v11)(v11, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a6);
    v8 = v9;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v11)[2])(v11);
  }
  return (unsigned int)v8;
}
