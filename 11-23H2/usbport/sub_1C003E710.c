/*
 * XREFs of sub_1C003E710 @ 0x1C003E710
 * Callers:
 *     sub_1C003DA08 @ 0x1C003DA08 (sub_1C003DA08.c)
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

void __fastcall sub_1C003E710(__int64 a1, _DWORD *a2, char *a3)
{
  ULONG_PTR v3; // rsi
  unsigned int v7; // edi
  unsigned int v8; // edi
  ULONG v9; // edi
  NTSTATUS DeviceProperty; // r8d
  __int64 v11; // rax
  __int64 v12; // rdx
  ULONG v13; // ecx
  int v14; // eax
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  ResultLength = 0;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = a2[2];
  if ( v7 >= 0x10 )
  {
    v8 = v7 - 16;
    if ( v8 >= 6 )
    {
      v9 = v8 - 6;
      sub_1C001FA40(a3, 0, v9);
      DeviceProperty = IoGetDeviceProperty(
                         *(PDEVICE_OBJECT *)(v3 + 1024),
                         DevicePropertyDriverKeyName,
                         v9,
                         a3 + 4,
                         &ResultLength);
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 1497713508;
        *(_QWORD *)(v12 + 8) = a3 + 4;
        *(_QWORD *)(v12 + 16) = v9;
        *(_QWORD *)(v12 + 24) = ResultLength;
      }
      v13 = ResultLength;
      if ( DeviceProperty < 0 )
      {
        v14 = 5;
        if ( DeviceProperty == -1073741789 )
          v14 = 7;
        a2[1] = v14;
      }
      else
      {
        a2[1] = 0;
        *(_DWORD *)a3 = v13 + 2;
      }
      a2[3] = v13 + 22;
    }
  }
}
