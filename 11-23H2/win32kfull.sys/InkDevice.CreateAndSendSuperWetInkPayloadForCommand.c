/*
 * XREFs of ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 * Callers:
 *     ?DoSuperWetInkStart@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_START_DATA@@@Z
 *     ?DoSuperWetInkStop@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_STOP_DATA@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@@Z
 *     ?GetHidDesc@RimBackedDeviceBase@Rim@@QEBAPEBUtagHIDDESC@@XZ
 *     ?PopulatePayloadReport@InkDeviceParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEBUUsageValueInfo@@PEBXKPEAXK@Z
 *     ?PopulatePayloadV1@SuperWetInk@Protocols@@YAJW4INK_FEEDBACK_COMMAND@@PEBXIMPEAUPayloadV1@12@@Z
 *     ?SendSynchronousIoControl@RimBackedDeviceBase@Rim@@QEBAJKPEAXK0KPEAK@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall InkDevice::CreateAndSendSuperWetInkPayloadForCommand(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        float a5)
{
  const struct tagHIDDESC *HidDesc; // r14
  struct _HIDP_PREPARSED_DATA *v10; // r15
  int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  char v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  void *v20; // [rsp+60h] [rbp-A0h] BYREF
  const char *v21; // [rsp+68h] [rbp-98h] BYREF
  CHAR *v22; // [rsp+70h] [rbp-90h] BYREF
  __int16 v23; // [rsp+78h] [rbp-88h]
  CHAR v24[80]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+D0h] [rbp-30h] BYREF
  int *v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]

  HidDesc = Rim::RimBackedDeviceBase::GetHidDesc((Rim::RimBackedDeviceBase *)a1);
  v10 = (struct _HIDP_PREPARSED_DATA *)*((_QWORD *)HidDesc + 2);
  memset_0(v24, 0, 0x48uLL);
  v11 = Protocols::SuperWetInk::PopulatePayloadV1(a2, a3, a4, a5, (__int64)v24);
  v13 = v11;
  if ( v11 >= 0 )
  {
    v11 = InkDeviceParser::PopulatePayloadReport(
            v10,
            *(const struct UsageValueInfo **)(a1 + 152),
            v24,
            v12,
            *(CHAR **)(a1 + 160),
            *((unsigned __int16 *)HidDesc + 23));
    v13 = v11;
    if ( v11 < 0 )
    {
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v13;
      }
      goto LABEL_3;
    }
    v11 = Rim::RimBackedDeviceBase::SendSynchronousIoControl(
            (Rim::RimBackedDeviceBase *)a1,
            0xB0195u,
            *(void **)(a1 + 160),
            *((unsigned __int16 *)HidDesc + 23),
            0LL,
            0,
            0LL);
    v13 = v11;
    if ( v11 < 0 )
    {
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v13;
      }
      goto LABEL_3;
    }
    if ( (unsigned int)dword_1C035A0A8 > 4 )
    {
      v23 = 72;
      v22 = v24;
      v17[0] = a2;
      v18 = 0;
      v20 = *(void **)(a1 + 80);
      v21 = "Sent super-wet ink payload";
      v19 = (a1 + 32) & -(__int64)(a1 != 0);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary>(
        v19,
        byte_1C03237E0,
        v14,
        v15,
        (__int64)&v18,
        (void **)&v21,
        &v20,
        (__int64)&v19,
        (__int64)v17,
        (__int64 *)&v22);
    }
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
LABEL_3:
    v18 = v11;
    v27 = 4LL;
    v26 = &v18;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v25);
  }
  return v13;
}
