/*
 * XREFs of IopSymlinkProcessReparse
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopFindMatchingComponentsLengthR
 *     IopGraftName
 *     IopSymlinkGetECP
 *     IopSymlinkRememberJunction
 */

void __fastcall IopSymlinkProcessReparse(IRP *a1, PFILE_OBJECT a2, int *a3, char a4)
{
  ULONG_PTR Information; // rax
  __int64 v7; // rdx
  _ECP_LIST *UserBuffer; // rcx
  NTSTATUS ECP; // eax
  unsigned __int16 *p_Length; // rdx
  unsigned __int16 *Buffer; // rax
  __int16 MatchingComponentsLengthR; // ax
  UNICODE_STRING *v13; // [rsp+30h] [rbp+8h] BYREF

  Information = a1->IoStatus.Information;
  if ( Information - 2684354563u <= 0x16 && (v7 = 4194817LL, _bittest64(&v7, Information - 2684354563u)) )
  {
    if ( !a4 )
    {
      IopGraftName(a1, (__int64)a2, a3);
    }
  }
  else if ( Information > 2 )
  {
    UserBuffer = (_ECP_LIST *)a1->UserBuffer;
    v13 = 0LL;
    ECP = IopSymlinkGetECP(UserBuffer, (PVOID *)&v13);
    if ( ECP < 0 )
    {
      goto LABEL_12;
    }
    p_Length = &v13->Length;
    if ( v13->Buffer )
    {
      Buffer = v13->Buffer;
      do
      {
        p_Length = Buffer;
        Buffer = (unsigned __int16 *)*((_QWORD *)Buffer + 1);
      }
      while ( Buffer );
    }
    MatchingComponentsLengthR = IopFindMatchingComponentsLengthR(&a2->FileName.Length, p_Length + 8);
    ECP = IopSymlinkRememberJunction(MatchingComponentsLengthR, (__int64)a2, a1, v13);
    if ( ECP < 0 )
    {
LABEL_12:
      a1->IoStatus.Status = ECP;
    }
  }
}
