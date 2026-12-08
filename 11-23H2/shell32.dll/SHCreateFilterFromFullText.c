/*
 * XREFs of SHCreateFilterFromFullText
 * Callers:
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z
 *     CreateConditionFromFullText
 * Callees:
 *     ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ExpandWordWheelCondition
 *     IsEqualGUID
 */

__int64 __fastcall SHCreateFilterFromFullText(
        const PROPERTYKEY *a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        IID *a4,
        void **a5)
{
  int Instance; // ebx
  GUID fmtid; // xmm0
  struct ICondition *v11; // rsi
  BOOL v12; // eax
  int v13; // r9d
  int v15; // [rsp+28h] [rbp-79h]
  struct ICondition *v16; // [rsp+40h] [rbp-61h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+48h] [rbp-59h] BYREF
  struct IObjectArray *v18; // [rsp+50h] [rbp-51h] BYREF
  struct ICondition *v19; // [rsp+58h] [rbp-49h] BYREF
  struct _tagpropertykey v20; // [rsp+60h] [rbp-41h] BYREF
  PROPERTYKEY v21; // [rsp+74h] [rbp-2Dh]
  PROPERTYKEY v22; // [rsp+88h] [rbp-19h]

  *a5 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v18);
  if ( Instance >= 0 )
  {
    Instance = TextToCondition(a3, &v19);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                   0LL,
                   1u,
                   &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                   (LPVOID *)&ppv);
      if ( Instance >= 0 )
      {
        fmtid = a1->fmtid;
        v20.pid = a1->pid;
        v20.fmtid = fmtid;
        v21 = PKEY_DateModified;
        v22 = PKEY_Size;
        Instance = ExpandWordWheelCondition(&v20, 3, v19, ppv, 0, v15, (void **)&v16);
        if ( !Instance )
        {
          v11 = v16;
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, struct ICondition *))v18->lpVtbl[1].QueryInterface)(
                       v18,
                       v16);
          if ( Instance >= 0 )
          {
            Instance = SHCreateAndOrConditionEx(0, v18, ppv, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v16);
            if ( Instance >= 0 )
            {
              Instance = _AddConditionAttribute(v16, a3);
              if ( Instance >= 0 )
              {
                if ( a1->pid != PKEY_WordWheel.pid || (v12 = IsEqualGUID(a1, &PKEY_WordWheel), v13 = 7, !v12) )
                {
                  v13 = 6;
                }
                Instance = CFilterCondition::s_CreateInstance(
                             (const unsigned __int16 *)a2,
                             0LL,
                             (__int64)a1,
                             v13,
                             v16,
                             a4,
                             a5);
              }
              ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
            }
          }
          ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
        }
        ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
      }
      ((void (__fastcall *)(struct ICondition *))v19->lpVtbl->Release)(v19);
    }
    ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)Instance;
}
