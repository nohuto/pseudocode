/*
 * XREFs of ?ndisMInvokeDriverUnload@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     ?ndisMUnloadEx@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??1MiniportDriverUnload@AzTelemetry@@UEAA@XZ
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMInvokeDriverUnload(struct _NDIS_M_DRIVER_BLOCK *a1, struct _DRIVER_OBJECT *a2)
{
  char v4; // al
  LARGE_INTEGER v5; // [rsp+30h] [rbp-38h] BYREF
  char v6; // [rsp+38h] [rbp-30h]
  struct _NDIS_M_DRIVER_BLOCK *v7; // [rsp+40h] [rbp-28h]
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-10h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDEu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1);
  }
  v5.QuadPart = (LONGLONG)&AzTelemetry::Details::DriverCallbackBase<_NDIS_MINIPORT_BLOCK,int>::`vftable';
  if ( (unsigned int)dword_1C00F41D8 > 4 && tlgKeywordOn((__int64)&dword_1C00F41D8, 512LL) )
  {
    v6 = 1;
    v4 = 1;
  }
  else
  {
    v6 = 0;
    v4 = 0;
  }
  v9 = 0LL;
  v7 = a1;
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  if ( v4 )
  {
    PerformanceFrequency[0] = KeQueryPerformanceCounter(&PerformanceFrequency[1]);
  }
  v5.QuadPart = (LONGLONG)&AzTelemetry::MiniportDriverUnload::`vftable';
  a1->MiniportDriverCharacteristics.UnloadHandler(a2);
  AzTelemetry::MiniportDriverUnload::~MiniportDriverUnload(&v5);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDFu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1);
  }
}
