/*
 * XREFs of GetPropertyFromFilterCondition
 * Callers:
 *     ?GetProperties@CCategoryDescription@@UEAAJPEAUIPropertyStore@@@Z
 * Callees:
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetPropertyFromLeafCondition
 */

__int64 __fastcall GetPropertyFromFilterCondition(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  int PropertyFromLeafCondition; // ebx
  DWORD pid; // r14d
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  BYTE *pData; // xmm1_8
  struct ICondition *v13; // [rsp+20h] [rbp-59h] BYREF
  void *v14; // [rsp+28h] [rbp-51h] BYREF
  struct IEnumUnknown *v15; // [rsp+30h] [rbp-49h] BYREF
  int v16; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT v17; // [rsp+40h] [rbp-39h] BYREF
  GUID fmtid; // [rsp+58h] [rbp-21h]
  GUID v19; // [rsp+70h] [rbp-9h] BYREF
  DWORD v20; // [rsp+80h] [rbp+7h]
  PROPVARIANT pvar; // [rsp+88h] [rbp+Fh] BYREF

  if ( a3 )
  {
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
  }
  PropertyFromLeafCondition = (*(__int64 (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)a1 + 88LL))(
                                a1,
                                &v13);
  if ( PropertyFromLeafCondition >= 0 )
  {
    PropertyFromLeafCondition = ((__int64 (__fastcall *)(struct ICondition *, int *))v13->lpVtbl->GetConditionType)(
                                  v13,
                                  &v16);
    if ( PropertyFromLeafCondition >= 0 )
    {
      if ( v16 == 3 )
      {
        PropertyFromLeafCondition = GetPropertyFromLeafCondition(v13, 0LL, a3);
      }
      else if ( v16 == 1 )
      {
        PropertyFromLeafCondition = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v13->lpVtbl->GetSubConditions)(
                                      v13,
                                      &GUID_00000100_0000_0000_c000_000000000046,
                                      &v15);
        if ( PropertyFromLeafCondition >= 0 )
        {
          pid = PKEY_Null.pid;
          memset(&v17, 0, sizeof(v17));
          fmtid = PKEY_Null.fmtid;
          v6 = *(_QWORD *)PKEY_Null.fmtid.Data4;
          v7 = *(_QWORD *)&PKEY_Null.fmtid.Data1;
          do
          {
            if ( (int)SHNextObjectFromEnumUnknown(v15, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v14) < 0 )
            {
              break;
            }
            PropertyFromLeafCondition = GetPropertyFromLeafCondition((struct ICondition *)v14, &v19, &pvar);
            if ( PropertyFromLeafCondition >= 0 )
            {
              if ( pid )
              {
                goto LABEL_20;
              }
              v8 = v7 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
              if ( v7 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              {
                v8 = v6 - *(_QWORD *)PKEY_Null.fmtid.Data4;
              }
              if ( v8 )
              {
LABEL_20:
                if ( pid != v20 )
                {
                  goto LABEL_21;
                }
                v9 = v7 - *(_QWORD *)&v19.Data1;
                if ( v7 == *(_QWORD *)&v19.Data1 )
                {
                  v9 = v6 - *(_QWORD *)v19.Data4;
                }
                if ( v9 )
                {
LABEL_21:
                  PropertyFromLeafCondition = -2147467259;
                }
              }
              else
              {
                pid = v20;
                fmtid = v19;
                v6 = *(_QWORD *)v19.Data4;
                v7 = *(_QWORD *)&v19.Data1;
                v17 = pvar;
                memset(&pvar, 0, sizeof(pvar));
              }
              PropVariantClear(&pvar);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          while ( PropertyFromLeafCondition >= 0 );
          if ( pid )
          {
            goto LABEL_30;
          }
          v10 = v7 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
          if ( !v10 )
          {
            v10 = v6 - *(_QWORD *)PKEY_Null.fmtid.Data4;
          }
          if ( v10 )
          {
LABEL_30:
            if ( PropertyFromLeafCondition >= 0 && a3 )
            {
              pData = v17.bstrblobVal.pData;
              *(_OWORD *)&a3->vt = *(_OWORD *)&v17.vt;
              v17.bstrblobVal.pData = 0LL;
              a3->bstrblobVal.pData = pData;
              *(_OWORD *)&v17.vt = 0LL;
            }
          }
          else
          {
            PropertyFromLeafCondition = -2147467259;
          }
          PropVariantClear(&v17);
          ((void (__fastcall *)(struct IEnumUnknown *))v15->lpVtbl->Release)(v15);
        }
      }
      else
      {
        PropertyFromLeafCondition = -2147467259;
      }
    }
    ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)PropertyFromLeafCondition;
}
