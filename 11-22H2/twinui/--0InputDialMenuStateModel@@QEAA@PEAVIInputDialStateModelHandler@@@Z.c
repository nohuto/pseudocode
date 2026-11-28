/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x18006B5E0
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180042D08 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039AEC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x18006B3A4 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 */

InputDialMenuStateModel *__fastcall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        struct IInputDialStateModelHandler *a2)
{
  InputDialMenuStateModel *result; // rax
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTime.QuadPart = (LONGLONG)this;
  *(_DWORD *)this = 0;
  AppCustomizedMenuMap::AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
  *((_QWORD *)this + 37) = 0LL;
  *((_BYTE *)this + 304) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_WORD *)this + 168) = 0;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 48) = 7LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 180) = 0;
  *((_BYTE *)this + 392) = 1;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 54) = 7LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_WORD *)this + 204) = 0;
  *((_QWORD *)this + 58) = 7LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_WORD *)this + 220) = 0;
  *((_QWORD *)this + 59) = 0LL;
  *((_BYTE *)this + 480) = 0;
  *((_QWORD *)this + 64) = 7LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_WORD *)this + 244) = 0;
  *((_BYTE *)this + 520) = 1;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 70) = 7LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_WORD *)this + 268) = 0;
  *((_QWORD *)this + 74) = 7LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_WORD *)this + 284) = 0;
  *((_QWORD *)this + 75) = 0LL;
  *((_BYTE *)this + 608) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 616),
    (__int64)"MenuActivationToShownActivity");
  *((_QWORD *)this + 77) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  *((_BYTE *)this + 936) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 944),
    (__int64)"MenuDeactivationToHiddenActivity");
  *((_QWORD *)this + 118) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_QWORD *)this + 158) = 0LL;
  *((_QWORD *)this + 160) = 0LL;
  *((_DWORD *)this + 322) = 0;
  *((_QWORD *)this + 39) = a2;
  NtQuerySystemTime(&SystemTime);
  *((LARGE_INTEGER *)this + 41) = SystemTime;
  result = this;
  *((_DWORD *)this + 80) = 0;
  return result;
}
