/*
 * XREFs of ?GetChassisType@TabletModeController@@AEAAJPEAW4ChassisType@@@Z @ 0x1803DA054
 * Callers:
 *     ?SaveDeviceConvertibility@TabletModeController@@AEAAJXZ @ 0x180070D64 (-SaveDeviceConvertibility@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ExecuteWmiQuery@TabletModeController@@AEAAJPEBG0PEAPEAUIEnumWbemClassObject@@@Z @ 0x1803D9C28 (-ExecuteWmiQuery@TabletModeController@@AEAAJPEBG0PEAPEAUIEnumWbemClassObject@@@Z.c)
 */

__int64 __fastcall TabletModeController::GetChassisType(TabletModeController *this, enum ChassisType *a2)
{
  unsigned __int16 *v4; // rdx
  OLECHAR *v5; // rcx
  IUnknown *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  struct IEnumWbemClassObject *v9; // rbx
  HRESULT (__stdcall *Next)(IEnumWbemClassObject *, int, ULONG, IWbemClassObject **, ULONG *); // rdi
  int v11; // eax
  int v12; // eax
  LONG v13; // ecx
  struct IEnumWbemClassObject *v15; // [rsp+40h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  LONG plRet; // [rsp+A8h] [rbp+48h] BYREF
  int v19; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  *(_DWORD *)a2 = 2;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  v7 = TabletModeController::ExecuteWmiQuery(v5, v4, v6, (IUnknown **)&v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v15;
    v19 = 0;
    v20 = 0LL;
    Next = v15->lpVtbl->Next;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    v11 = ((__int64 (__fastcall *)(struct IEnumWbemClassObject *, _QWORD, __int64, __int64 *, int *))Next)(
            v9,
            *((unsigned int *)this + 194),
            1LL,
            &v20,
            &v19);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42B,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_17:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      goto LABEL_18;
    }
    plRet = 2;
    if ( v19 )
    {
      pvarg.vt = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
              v20,
              L"ChassisTypes",
              0LL,
              &pvarg,
              0LL,
              0LL);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x433,
          (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v12);
        VariantClear(&pvarg);
        goto LABEL_17;
      }
      if ( pvarg.vt == 8195 && pvarg.llVal && *pvarg.bstrVal && *(_QWORD *)(pvarg.llVal + 16) )
      {
        plRet = 0;
        VariantToInt32(&pvarg, &plRet);
      }
      v13 = plRet;
      if ( (unsigned int)(plRet - 1) > 0x1F )
        v13 = 2;
      *(_DWORD *)a2 = v13;
      VariantClear(&pvarg);
    }
    v8 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x426,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return v8;
}
