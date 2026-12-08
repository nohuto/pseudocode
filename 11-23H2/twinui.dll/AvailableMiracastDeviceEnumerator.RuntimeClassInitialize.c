/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        struct IAvailableMiracastDeviceEnumeratorListener *a2)
{
  _QWORD *v4; // rsi
  HRESULT Instance; // edi
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-248h] BYREF
  __int64 v9; // [rsp+38h] [rbp-240h]
  int v10; // [rsp+40h] [rbp-238h]
  _DWORD v11[136]; // [rsp+50h] [rbp-228h] BYREF
  __int64 v12; // [rsp+280h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0xAu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
  }
  if ( *((struct IAvailableMiracastDeviceEnumeratorListener **)this + 13) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAvailableMiracastDeviceEnumeratorListener *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v12 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  v4 = (_QWORD *)((char *)this + 112);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Instance = CoCreateInstance(
               &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0LL,
               1u,
               &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)this + 14);
  if ( Instance < 0 )
  {
    goto LABEL_12;
  }
  v6 = *v4;
  v11[2] = 0;
  v10 = 0;
  v9 = 0LL;
  v11[0] = 1;
  v11[1] = 7;
  v8 = 1;
  Instance = (*(__int64 (__fastcall **)(__int64, _DWORD *, int *))(*(_QWORD *)v6 + 24LL))(v6, v11, &v8);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v4 + 40LL))(
                     *v4,
                     ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                     (char *)this + 124),
        *((_BYTE *)this + 128) = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)Instance;
}
