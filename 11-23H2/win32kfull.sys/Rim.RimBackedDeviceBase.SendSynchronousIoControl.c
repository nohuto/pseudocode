/*
 * XREFs of ?SendSynchronousIoControl@RimBackedDeviceBase@Rim@@QEBAJKPEAXK0KPEAK@Z
 * Callers:
 *     ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 *     ?Initialize@InkDevice@@UEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??1DeviceObjectPointer@Io@@QEAA@XZ
 *     ?GetByObjectName@DeviceObjectPointer@Io@@SAJPEBU_UNICODE_STRING@@KKPEAV12@@Z
 *     SendSynchronousIoControl
 */

__int64 __fastcall Rim::RimBackedDeviceBase::SendSynchronousIoControl(
        Rim::RimBackedDeviceBase *this,
        ULONG a2,
        void *a3,
        ULONG a4,
        PVOID a5,
        ULONG a6,
        unsigned int *a7)
{
  bool v7; // zf
  __int64 v9; // rax
  _FILE_OBJECT *v12; // rdx
  _DEVICE_OBJECT *v13; // r8
  int v14; // ebx
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF
  _DEVICE_OBJECT *v17; // [rsp+50h] [rbp-18h]

  v17 = 0LL;
  v7 = *((_BYTE *)this + 12) == 0;
  v16 = 0LL;
  v9 = *((_QWORD *)this + 2);
  if ( !v7 )
  {
    v12 = *(_FILE_OBJECT **)(v9 + 304);
    v13 = (_DEVICE_OBJECT *)*((_QWORD *)this + 3);
LABEL_5:
    v14 = SendSynchronousIoControl(a2, v12, v13, a3, a4, a5, a6, a7);
    goto LABEL_6;
  }
  v14 = Io::DeviceObjectPointer::GetByObjectName(
          (struct _UNICODE_STRING *)((v9 + 280) & -(__int64)(v9 != 0)),
          v9 + 280,
          (__int64)a3,
          (HANDLE *)&v16);
  if ( v14 >= 0 )
  {
    v12 = (_FILE_OBJECT *)*((_QWORD *)&v16 + 1);
    v13 = v17;
    goto LABEL_5;
  }
LABEL_6:
  Io::DeviceObjectPointer::~DeviceObjectPointer((Io::DeviceObjectPointer *)&v16);
  return (unsigned int)v14;
}
