/*
 * XREFs of DpiCallDrvSetBrightness
 * Callers:
 *     ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

__int64 __fastcall DpiCallDrvSetBrightness(struct _DEVICE_OBJECT *a1, unsigned __int8 a2)
{
  int v2; // edi
  char *DeviceExtension; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // r9
  __int16 v7; // ax
  char *v8; // r8
  _QWORD *v9; // rax
  int v10; // esi
  __int64 (__fastcall *v11)(__int64, char *, char *, _QWORD *); // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx

  v2 = a2;
  DeviceExtension = (char *)a1->DeviceExtension;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *((_WORD *)DeviceExtension + 2341);
  v8 = DeviceExtension + 4680;
  if ( v7 == 2 )
  {
    v5 = DeviceExtension + 4680;
  }
  if ( v7 == 1 )
  {
    v6 = DeviceExtension + 4680;
  }
  v9 = v5 + 4;
  if ( (!v5 || !*v9) && (!v6 || !v6[4]) )
  {
    return 3221225659LL;
  }
  v10 = (unsigned __int8)DeviceExtension[4400];
  if ( v5 && *v9 )
  {
    v11 = (__int64 (__fastcall *)(__int64, char *, char *, _QWORD *))v5[5];
    v12 = v5[1];
  }
  else
  {
    v11 = (__int64 (__fastcall *)(__int64, char *, char *, _QWORD *))v6[5];
    v12 = v6[1];
  }
  LOBYTE(DeviceExtension) = v2;
  v13 = v11(v12, DeviceExtension, v8, v6);
  v16 = v13;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqqq_EtwWriteTransfer(v14, &EventBrightness, v15, a1, v10, v2, v13);
  }
  return v16;
}
