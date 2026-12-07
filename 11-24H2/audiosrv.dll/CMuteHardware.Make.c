/*
 * XREFs of ?Make@CMuteHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIMuteControlHandler@@@Z
 * Callers:
 *     ?MakeRealControl@BluetoothMute@BluetoothControls@@SAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     BluetoothControls::CreateRealControls
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CMuteHardware@@QEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMuteHardware::Make(
        struct IMMDevice *a1,
        const unsigned __int16 *a2,
        struct IControlChangeNotify *a3,
        struct IPartsList *a4,
        struct IMuteControlHandler ***a5)
{
  char *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IMuteControlHandler **v15; // [rsp+60h] [rbp+28h]

  *a5 = 0LL;
  v10 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    *((_DWORD *)v10 + 2) = 1;
    *((_QWORD *)v10 + 2) = a3;
    *((_DWORD *)v10 + 6) = 0;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *(_QWORD *)v10 = &CMuteHardware::`vftable';
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_DWORD *)v10 + 16) = 0;
    *(GUID *)(v10 + 68) = GUID_00000000_0000_0000_0000_000000000000;
    v10[84] = 0;
    v15 = (struct IMuteControlHandler **)v10;
    v11 = CMuteHardware::Initialize((CMuteHardware *)v10, a1, a2, a4);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *a5 = v15;
      (*((void (__fastcall **)(struct IMuteControlHandler **))*v15 + 1))(v15);
      (*((void (__fastcall **)(struct IMuteControlHandler **))*v15 + 2))(v15);
      return 0LL;
    }
    if ( v11 == -2147023728 )
    {
      (*((void (__fastcall **)(struct IMuteControlHandler **))*v15 + 2))(v15);
      return 2147943568LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
      (const char *)(unsigned int)v11);
    (*((void (__fastcall **)(struct IMuteControlHandler **))*v15 + 2))(v15);
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      260LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
      (const char *)0x8007000ELL);
  }
  return v12;
}
