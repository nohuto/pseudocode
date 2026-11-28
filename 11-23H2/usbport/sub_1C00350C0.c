/*
 * XREFs of sub_1C00350C0 @ 0x1C00350C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001E000 @ 0x1C001E000 (sub_1C001E000.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0026C60 @ 0x1C0026C60 (sub_1C0026C60.c)
 *     sub_1C0033ACC @ 0x1C0033ACC (sub_1C0033ACC.c)
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 *     sub_1C0035450 @ 0x1C0035450 (sub_1C0035450.c)
 *     sub_1C003F894 @ 0x1C003F894 (sub_1C003F894.c)
 *     sub_1C003F908 @ 0x1C003F908 (sub_1C003F908.c)
 *     sub_1C00500E0 @ 0x1C00500E0 (sub_1C00500E0.c)
 */

__int64 __fastcall sub_1C00350C0(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  _LIST_ENTRY **v5; // r14
  int v6; // ebx
  int v7; // edi
  __int64 v9; // rbx
  PDEVICE_OBJECT v10; // rax
  PDEVICE_OBJECT v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _IO_WORKITEM *v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(_QWORD); // rax
  __m128i si128; // xmm0
  void *v18; // rsi
  void *v19; // rcx
  void *v20; // rcx
  __int64 v21; // rcx
  _DEVICE_OBJECT *v22; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  DeviceName = 0LL;
  v5 = sub_1C0033ACC(DriverObject);
  v6 = *((_DWORD *)v5 + 18);
  while ( 1 )
  {
    v7 = sub_1C00500E0(&DeviceName, v2);
    if ( v7 < 0 )
      goto LABEL_5;
    v7 = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( v7 >= 0 )
      break;
    ++v2;
    if ( v7 != -1073741771 )
      goto LABEL_5;
  }
  v9 = *((_QWORD *)SourceDevice + 8);
  *(_DWORD *)v9 = 1329874504;
  v10 = SourceDevice;
  *(_DWORD *)(v9 + 64) = 0;
  *(_DWORD *)(v9 + 4372) = 0;
  *(_QWORD *)(v9 + 16) = v10;
  *(_QWORD *)(v9 + 1024) = TargetDevice;
  v11 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *(_QWORD *)(v9 + 1032) = v11;
  *(_DWORD *)(v9 + 2312) = v2;
  if ( v11 )
  {
    *(_QWORD *)(v9 + 1096) = v5;
    *(_QWORD *)(v9 + 1088) = v9 + 7168;
    *(_DWORD *)(v9 + 1328) |= 0x2000u;
    *(_QWORD *)(v9 + 1068) = *(_LIST_ENTRY **)((char *)v5 + 84);
    *(_BYTE *)(v9 + 1075) = 0;
    *(_OWORD *)(v9 + 992) = 0LL;
    *(_DWORD *)(v9 + 1320) = *(_DWORD *)(*(_QWORD *)(v9 + 1096) + 60LL);
    v7 = sub_1C0026C60(v9);
    if ( v7 >= 0 )
    {
      *(_QWORD *)(v9 + 8) = aVer1;
      if ( *((_DWORD *)v5 + 19) >= 0xFFFFFD38 )
      {
        *(_DWORD *)(v9 + 4584) = -1;
        v7 = -1073741675;
      }
      else
      {
        *(_DWORD *)(v9 + 4584) = *((_DWORD *)v5 + 19) + 712;
        v14 = sub_1C001E000(SourceDevice, 1);
        *(_QWORD *)(v9 + 5024) = v14;
        if ( v14 )
        {
          *(_DWORD *)(v9 + 5016) = 0;
          sub_1C00349F0(SourceDevice);
          v15 = *(_QWORD *)(v9 + 1096);
          if ( *(_DWORD *)(v15 + 32) >= 0x12Cu )
          {
            v16 = *(void (__fastcall **)(_QWORD))(v15 + 872);
            if ( v16 )
              v16(*(_QWORD *)(v9 + 1088));
          }
          sub_1C003F894(v9 + 24);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1C0044AE0);
          *(__m128i *)(v9 + 100) = si128;
          *(__m128i *)(v9 + 76) = si128;
          v7 = sub_1C0035450(v9, *(_QWORD *)(v9 + 1024), &unk_1C00439D0);
          if ( v7 >= 0 )
          {
            *((_DWORD *)SourceDevice + 12) |= *(_DWORD *)(*(_QWORD *)(v9 + 1032) + 48LL) & 0x4014;
            *((_DWORD *)SourceDevice + 12) |= 0x2000u;
            *((_DWORD *)SourceDevice + 12) &= ~0x80u;
            v7 = 0;
LABEL_5:
            if ( SourceDevice )
              *(_DWORD *)(*((_QWORD *)SourceDevice + 8) + 1328LL) &= ~0x2000u;
            return (unsigned int)v7;
          }
        }
        else
        {
          v7 = -1073741670;
        }
      }
    }
  }
  else
  {
    v7 = -1073741823;
  }
  if ( SourceDevice )
  {
    v18 = *(void **)(v9 + 5024);
    if ( v18 )
    {
      IoUninitializeWorkItem(*(PIO_WORKITEM *)(v9 + 5024));
      ExFreePoolWithTag(v18, 0x70627375u);
      *(_QWORD *)(v9 + 5024) = 0LL;
    }
    v19 = *(void **)(v9 + 5976);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0x70627375u);
      *(_QWORD *)(v9 + 5976) = 0LL;
    }
    v20 = *(void **)(v9 + 5264);
    if ( v20 )
      ExFreePoolWithTag(v20, 0x70627375u);
    v21 = *(_QWORD *)(v9 + 5224);
    if ( v21 )
    {
      LOBYTE(v13) = 1;
      LOBYTE(v12) = 1;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_1C0049608)(v21, v12, v13, 0LL);
    }
    sub_1C003F908(v21, v9 + 24);
    v22 = *(_DEVICE_OBJECT **)(v9 + 1032);
    if ( v22 )
      IoDetachDevice(v22);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)v7;
}
