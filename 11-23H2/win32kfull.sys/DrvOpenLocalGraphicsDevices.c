/*
 * XREFs of DrvOpenLocalGraphicsDevices
 * Callers:
 *     xxxRemoteReconnect
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvOpenLocalGraphicsDevices(Gre::Base *a1)
{
  __int64 v1; // rdi
  int v2; // ebp
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  __int64 v4; // rbx
  PVOID *v5; // rsi
  __int64 *v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v11; // [rsp+28h] [rbp-80h]
  __int64 v12; // [rsp+38h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v15; // [rsp+60h] [rbp-48h]
  __int64 v16; // [rsp+70h] [rbp-38h]
  int v17; // [rsp+B0h] [rbp+8h] BYREF

  DestinationString = 0LL;
  LODWORD(v1) = 0;
  v2 = 0;
  v3 = Gre::Base::Globals(a1);
  if ( !(unsigned int)DrvUpdateGraphicsDeviceList(1LL) )
  {
    return 3221225473LL;
  }
  v4 = *((_QWORD *)v3 + 169);
  if ( !v4 )
  {
    return 0LL;
  }
  do
  {
    v5 = (PVOID *)(v4 + 224);
    v6 = (__int64 *)(v4 + 136);
    if ( *(_QWORD *)(v4 + 224) )
    {
      goto LABEL_4;
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)v4);
    DeviceObjectPointer = IoGetDeviceObjectPointer(
                            &DestinationString,
                            0,
                            (PFILE_OBJECT *)(v4 + 224),
                            (PDEVICE_OBJECT *)(v4 + 136));
    v1 = DeviceObjectPointer;
    if ( DeviceObjectPointer < 0 )
    {
      goto LABEL_12;
    }
    if ( (unsigned int)bSetDeviceSessionUsage(v4, 1LL) )
    {
LABEL_4:
      v2 = 1;
      if ( (*(_DWORD *)(v4 + 160) & 8) == 0 )
      {
        if ( *v5 )
        {
          v7 = *v6;
          v14[1] = VideoPortCallout;
          LODWORD(v12) = 1;
          LODWORD(v11) = 40;
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0;
          v14[0] = v4;
          v8 = GreGdoDeviceIoControlEx(v7, 2301983LL, (__int64)v14, 40LL, (__int64)v14, v11, (__int64)&v17, v12);
          v1 = v8;
          if ( v8 < 0 )
          {
LABEL_12:
            WdLogSingleEntry1(4LL, v1);
          }
        }
      }
    }
    else
    {
      ObfDereferenceObject(*v5);
      *v6 = 0LL;
      LODWORD(v1) = -1073741790;
      *v5 = 0LL;
      WdLogSingleEntry0(4LL);
    }
    v4 = *(_QWORD *)(v4 + 128);
  }
  while ( v4 );
  if ( v2 )
  {
    LODWORD(v1) = 0;
  }
  return (unsigned int)v1;
}
