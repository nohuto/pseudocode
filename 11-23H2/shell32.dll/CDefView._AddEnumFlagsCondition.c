/*
 * XREFs of ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 * Callees:
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShowSuperHidden
 */

__int64 __fastcall CDefView::_AddEnumFlagsCondition(CDefView *this, HDPA *a2)
{
  int AttribCondition; // ebx
  __int64 v5; // rcx
  char EnumFlags; // di
  __int64 v7; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  void *v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-18h] BYREF

  AttribCondition = CoCreateInstance(
                      &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                      0LL,
                      1u,
                      &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                      &v11);
  if ( AttribCondition >= 0 )
  {
    EnumFlags = CDefView::_GetEnumFlags(this);
    if ( EnumFlags < 0 )
    {
      if ( (unsigned int)ShowSuperHidden() )
      {
LABEL_12:
        if ( (EnumFlags & 0x60) != 0x60 )
        {
          AttribCondition = CDefView::_CreateAttribCondition(
                              v7,
                              (struct IConditionFactory2 *)v11,
                              0x20000000,
                              (EnumFlags & 0x20) == 0,
                              (__int64)ppv,
                              (__int64 *)&v10);
          if ( AttribCondition >= 0 )
          {
            AttribCondition = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, v10);
            if ( AttribCondition >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        goto LABEL_17;
      }
      AttribCondition = CDefView::_CreateAttribCondition(
                          v7,
                          (struct IConditionFactory2 *)v11,
                          528384,
                          1,
                          (__int64)ppv,
                          (__int64 *)&v10);
      if ( AttribCondition < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
        return (unsigned int)AttribCondition;
      }
      AttribCondition = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, v10);
      if ( AttribCondition >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
    else
    {
      AttribCondition = CDefView::_CreateAttribCondition(
                          v5,
                          (struct IConditionFactory2 *)v11,
                          0x80000,
                          1,
                          (__int64)ppv,
                          (__int64 *)&v10);
      if ( AttribCondition < 0 )
      {
        goto LABEL_17;
      }
      AttribCondition = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, v10);
      if ( AttribCondition >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( AttribCondition >= 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_17;
  }
  return (unsigned int)AttribCondition;
}
