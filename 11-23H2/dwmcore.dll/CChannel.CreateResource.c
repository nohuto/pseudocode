/*
 * XREFs of ?CreateResource@CChannel@@UEAAJW4Enum@DwmResourceType@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ?CreateNewHandleTableEntry@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@PEAUIUnknown@@@Z
 *     ?GetFreeHandle@CChannel@@AEAAIXZ
 *     ?MilTypeFromDwmType@CChannel@@CAJW4Enum@DwmResourceType@@PEAW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::CreateResource(struct CChannel *a1, unsigned int a2, _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int FreeHandle; // eax
  int v10; // esi
  __int64 v12; // rdx
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v18; // [rsp+98h] [rbp+38h] BYREF

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v16, a1);
  v6 = CChannel::MilTypeFromDwmType(a2, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 721LL;
    goto LABEL_10;
  }
  v14 = 0LL;
  v8 = *((_QWORD *)a1 + 8);
  if ( v8 )
  {
    v10 = v13;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           v13,
           &v18,
           &v14);
    v7 = v6;
    if ( v6 >= 0 )
    {
      goto LABEL_4;
    }
    v12 = 728LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_5;
  }
  FreeHandle = CChannel::GetFreeHandle(a1);
  v10 = v13;
  v18 = FreeHandle;
  v15[0] = 44;
  v15[1] = FreeHandle;
  v15[2] = v13;
  v6 = CChannel::SendCommand(a1, v15, 0xCu);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 736LL;
    goto LABEL_10;
  }
LABEL_4:
  CChannel::CreateNewHandleTableEntry((__int64 *)a1, v18, v10, v14);
  v7 = 0;
  *a3 = v18;
LABEL_5:
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v16);
  return v7;
}
