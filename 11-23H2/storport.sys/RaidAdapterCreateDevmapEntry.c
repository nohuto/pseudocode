/*
 * XREFs of RaidAdapterCreateDevmapEntry
 * Callers:
 *     RaidAdapterRegisterDeviceInterface
 * Callees:
 *     PortMapBuildAdapterEntry
 *     PortMapBuildBusEntry
 *     PortMapOpenKey
 *     RaidDriverGetName
 */

__int64 __fastcall RaidAdapterCreateDevmapEntry(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // r9d
  unsigned int v4; // r14d
  unsigned __int8 v5; // cl
  int v7; // [rsp+20h] [rbp-38h]
  void *v8; // [rsp+30h] [rbp-28h]
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF
  HANDLE v11; // [rsp+70h] [rbp+18h] BYREF

  Handle = (HANDLE)-1LL;
  v11 = (HANDLE)-1LL;
  *(_OWORD *)v9 = 0LL;
  v2 = 0;
  if ( PortMapOpenKey(&v11) >= 0 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)v9);
    if ( (int)PortMapBuildAdapterEntry(
                v11,
                *(_DWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 736),
                v3,
                v7,
                (wchar_t **)v9,
                v8,
                &Handle) >= 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 416);
      if ( *(_BYTE *)(a1 + 416) )
      {
        do
        {
          if ( v2 >= 0xFF )
          {
            break;
          }
          v5 = (unsigned __int8)v2 < 8u ? *(_BYTE *)((unsigned __int8)v2 + a1 + 417) : -1;
          PortMapBuildBusEntry(Handle, v2, v5, (_QWORD *)(a1 + 8 * (v2 + 252LL)));
          ++v2;
        }
        while ( v2 < v4 );
      }
    }
    if ( Handle != (HANDLE)-1LL )
    {
      ZwClose(Handle);
    }
  }
  if ( v11 != (HANDLE)-1LL )
  {
    ZwClose(v11);
  }
  return 0LL;
}
