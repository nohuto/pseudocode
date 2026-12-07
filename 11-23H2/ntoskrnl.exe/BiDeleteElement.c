/*
 * XREFs of BiDeleteElement
 * Callers:
 *     BcdSetElementDataWithFlags
 *     BiHandleFirmwareDefaultEntry
 *     BiUpdateBcdObject
 *     PoInitHiberServices
 *     PopBcdClearPendingResume
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 */

NTSTATUS __fastcall BiDeleteElement(void *a1, unsigned int a2)
{
  char IsOfflineHandle; // r15
  NTSTATUS result; // eax
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  void *v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
  void *v12; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-40h] BYREF
  wchar_t DstBuf[24]; // [rsp+38h] [rbp-38h] BYREF

  v13 = a2;
  IsOfflineHandle = BiIsOfflineHandle((char)a1);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    BiLogMessage(2LL, (__int64)L"Deleting element %08x", a2);
    v12 = 0LL;
    v14 = 0LL;
    v6 = BiOpenKey((__int64)a1, L"Elements", 0x20019u, &v12);
    v7 = v6;
    if ( v6 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to open key for all object's elements. Status: %x", (unsigned int)v6);
    }
    else if ( ultow_s(a2, DstBuf, 0x16uLL, 16) )
    {
      v7 = -1073741823;
    }
    else
    {
      v8 = BiOpenKey((__int64)v12, DstBuf, 0x10000u, &v14);
      if ( v8 < 0 )
      {
        v11 = 4LL;
        if ( v8 == -1073741772 )
        {
          v11 = 2LL;
        }
        BiLogMessage(
          v11,
          (__int64)L"Failed to open element %ws key for delete. Status: %x",
          (__int64)DstBuf,
          (unsigned int)v8);
        v9 = v14;
        v7 = -1073741275;
      }
      else
      {
        v9 = v14;
        v10 = BiDeleteKey((__int64)v14);
        v7 = v10;
        if ( v10 < 0 )
        {
          BiLogMessage(
            4LL,
            (__int64)L"Failed to open element %ws key for delete. Status: %x",
            (__int64)DstBuf,
            (unsigned int)v10);
        }
        else
        {
          v9 = 0LL;
        }
      }
      if ( v9 )
      {
        BiCloseKey(v9);
      }
    }
    if ( v12 )
    {
      BiCloseKey(v12);
    }
    if ( v7 >= 0 && BiIsLinkedToFirmwareVariable((__int64)a1, (int *)&v13) )
    {
      BiSetFirmwareModifiedFromObject(a1);
    }
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v7;
  }
  return result;
}
