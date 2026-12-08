/*
 * XREFs of IopFastQueryNetworkAttributes
 * Callers:
 *     IoFastQueryNetworkAttributes
 * Callees:
 *     __security_check_cookie
 *     FsRtlpCleanupEcps
 *     memset
 *     ObCloseHandle
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

char __fastcall IopFastQueryNetworkAttributes(
        POBJECT_ATTRIBUTES a1,
        int a2,
        char a3,
        int a4,
        PIO_STATUS_BLOCK a5,
        __int64 a6)
{
  NTSTATUS v10; // ebx
  HANDLE Handle[2]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v13[14]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[272]; // [rsp+130h] [rbp+30h] BYREF

  Handle[0] = 0LL;
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  LODWORD(v13[0]) = 14680072;
  WORD3(v13[4]) = 7;
  LODWORD(v13[4]) = a4 | 0x200000;
  *((_QWORD *)&v13[6] + 1) = a6;
  *(_QWORD *)&v13[3] = a1;
  *(_QWORD *)&v13[9] = v14;
  *(_QWORD *)((char *)&v13[5] + 4) = 0x100000001LL;
  BYTE9(v13[8]) = 1;
  BYTE11(v13[8]) = 1;
  *(_QWORD *)&v13[12] = 1LL;
  memset(&v13[10], 0, 32);
  LOWORD(v13[10]) = 40;
  if ( !a3 )
  {
    a1->Attributes |= 0x200u;
  }
  *(_QWORD *)&v13[12] = PsGetCurrentSilo();
  v10 = ObOpenObjectByNameEx(
          (__int64)a1,
          (POBJECT_TYPE)IoFileObjectType,
          a3,
          0LL,
          a2,
          (__int64)v13,
          *(PESILO *)&v13[12],
          Handle);
  if ( *((_QWORD *)&v13[10] + 1) )
  {
    FsRtlpCleanupEcps(*((_ECP_LIST **)&v13[10] + 1));
  }
  if ( LODWORD(v13[2]) == -1096154543 )
  {
    a5->Status = v13[1];
    a5->Information = *((_QWORD *)&v13[1] + 1);
  }
  else
  {
    if ( v10 >= 0 )
    {
      ObCloseHandle(Handle[0], a3);
      v10 = STATUS_OBJECT_TYPE_MISMATCH;
    }
    a5->Status = v10;
  }
  return 1;
}
