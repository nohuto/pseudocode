/*
 * XREFs of HidpFdoGetDevicePropertyData @ 0x1C0031C1C
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x1C00321B4 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000ECF4 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoGetDevicePropertyData(_QWORD *a1, const DEVPROPKEY *a2, ULONG a3, char **a4, ULONG *a5)
{
  _DEVICE_OBJECT *v9; // r12
  NTSTATUS DevicePropertyData; // eax
  int v11; // edx
  unsigned __int32 v12; // edi
  char *Data; // rax
  int v14; // edx
  char *v15; // rbx
  NTSTATUS v16; // eax
  int v17; // edx
  ULONG v18; // edx
  char *i; // r8
  ULONG *v20; // rax
  ULONG Type; // [rsp+80h] [rbp+40h] BYREF
  ULONG RequiredSize; // [rsp+90h] [rbp+50h] BYREF

  v9 = **(_DEVICE_OBJECT ***)(*a1 + 64LL);
  RequiredSize = 0;
  Type = a3;
  DevicePropertyData = IoGetDevicePropertyData(v9, a2, 0, 0, 0, 0LL, &RequiredSize, &Type);
  v12 = DevicePropertyData;
  if ( DevicePropertyData == -1073741789 )
  {
    Data = (char *)ExAllocatePool2(64LL, RequiredSize, 1130654024LL);
    v15 = Data;
    if ( Data )
    {
      v16 = IoGetDevicePropertyData(v9, a2, 0, 0, RequiredSize, Data, &RequiredSize, &Type);
      v12 = v16;
      if ( v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_qd(a1[85], v17, 3, 33, (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids, *a1, v16);
        }
        ExFreePoolWithTag(v15, 0);
      }
      else
      {
        if ( a3 == 8210 )
        {
          v18 = RequiredSize;
          for ( i = v15; i < &v15[v18 - 2]; i += 2 )
          {
            if ( !*(_WORD *)i )
            {
              *(_WORD *)i = 32;
              v18 = RequiredSize;
            }
          }
        }
        else
        {
          v18 = RequiredSize;
        }
        v20 = a5;
        *a4 = v15;
        *v20 = v18;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qL(
        a1[85],
        v14,
        3,
        32,
        (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
        *a1,
        RequiredSize);
    }
  }
  else if ( DevicePropertyData != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qd(
      a1[85],
      v11,
      3,
      31,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
      *a1,
      DevicePropertyData);
  }
  return v12;
}
