/*
 * XREFs of ??RPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@QEBAJPEAUIInspectable@@0PEA_N@Z @ 0x180109988
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@IPEAUIInspectable@@PEAIPEAE@Z @ 0x18010EDC4 (-IndexOfInternal@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalizatio.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        bool *a4)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v25; // [rsp+50h] [rbp+30h] BYREF
  int v26; // [rsp+58h] [rbp+38h] BYREF
  __int64 v27; // [rsp+60h] [rbp+40h] BYREF
  __int64 v28; // [rsp+68h] [rbp+48h] BYREF

  v25 = a1;
  *a4 = 0;
  if ( a2 == a3 )
  {
    *a4 = 1;
    return 0LL;
  }
  if ( !a2 || !a3 )
    return 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v6 = (**a2)(a2, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v28);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v11 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = (**a3)(a3, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v27);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 96LL))(v28, &v26);
      v13 = v16;
      if ( v16 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 96LL))(v27, &v25);
        v13 = v19;
        if ( v19 >= 0 )
        {
          *a4 = v26 == (_DWORD)v25;
          v22 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          v23 = v28;
          if ( v28 )
          {
            v28 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\PropertyValueUInt32EqualityPredicate.h",
          (const char *)(unsigned int)v19);
        v20 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        v21 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\PropertyValueUInt32EqualityPredicate.h",
          (const char *)(unsigned int)v16);
        v17 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v18 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\PropertyValueUInt32EqualityPredicate.h",
        (const char *)(unsigned int)v12);
      v14 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v15 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    return v13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\PropertyValueUInt32EqualityPredicate.h",
    (const char *)(unsigned int)v6);
  v8 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
