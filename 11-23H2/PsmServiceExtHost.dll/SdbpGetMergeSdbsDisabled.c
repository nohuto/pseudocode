/*
 * XREFs of SdbpGetMergeSdbsDisabled
 * Callers:
 *     SdbpGetManifestedMergeStubAlloc
 * Callees:
 *     AslLogCallPrintf
 *     AslRegistryGetKey
 *     AslRegistryGetUInt32
 */

__int64 __fastcall SdbpGetMergeSdbsDisabled(_DWORD *a1)
{
  int Key; // eax
  char *v3; // rdi
  unsigned int v4; // ebx
  int UInt32; // eax
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  Handle = 0LL;
  Key = AslRegistryGetKey(
          &Handle,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates",
          0x80000100);
  v3 = (char *)Handle;
  v4 = Key;
  if ( Key >= 0 )
  {
    UInt32 = AslRegistryGetUInt32(&Handle, Handle);
    v4 = UInt32;
    if ( UInt32 == -1073741772 )
    {
      v4 = 0;
      *a1 = 0;
    }
    else if ( UInt32 >= 0 )
    {
      v4 = 0;
      *a1 = (_DWORD)Handle != 0;
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetMergeSdbsDisabled", 974LL, (__int64)"Failed to query reg value.");
    }
  }
  else if ( Key != -1073741772 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMergeSdbsDisabled",
      962LL,
      (__int64)"AslRegistryGetKey failed to open SdbUpdates key [%x]",
      Key);
  }
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    ZwClose(v3);
  }
  return v4;
}
