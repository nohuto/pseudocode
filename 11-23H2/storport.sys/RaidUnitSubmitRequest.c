/*
 * XREFs of RaidUnitSubmitRequest
 * Callers:
 *     RaUnitScsiIrp
 *     StorUnitStartBypassIo
 * Callees:
 *     DbgLogRequest
 *     RaidStartIoPacket
 */

__int64 __fastcall RaidUnitSubmitRequest(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // r8
  unsigned int SecurityQos; // edi
  unsigned __int64 FullCreateOptions; // rsi
  int v8; // ecx
  char v9; // dl
  BOOL v10; // eax
  char v11; // r8
  __int64 v13; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  CurrentStackLocation->Control |= 1u;
  BYTE3(SecurityContext->SecurityQos) = 0;
  a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 0LL;
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    FullCreateOptions = SecurityContext->FullCreateOptions;
    SecurityQos = (unsigned int)SecurityContext[1].SecurityQos;
  }
  else
  {
    SecurityQos = HIDWORD(SecurityContext->AccessState);
    FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
  }
  if ( (qword_1C0093468 & 0x20) != 0 )
  {
    DbgLogRequest(
      *(_QWORD *)(a1 + 24),
      3,
      (__int64)a2,
      (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 96)) | (unsigned __int64)((((unsigned __int8)*(_DWORD *)(a1 + 96) << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(a1 + 96))) << 8),
      0LL,
      0LL,
      0LL);
  }
  v8 = (SecurityQos >> 17) & 4;
  v9 = v8 | 2;
  if ( (SecurityQos & 0x10) == 0 )
  {
    v9 = v8;
  }
  v10 = 0;
  if ( (SecurityQos & 0x102) != 0x102 && (SecurityQos & 0x80010) == 0 )
  {
    if ( (unsigned int)FullCreateOptions > 0x20 || (v13 = 0x1000D0000LL, !_bittest64(&v13, FullCreateOptions)) )
    {
      v10 = 1;
    }
  }
  v11 = v9 | 1;
  if ( !v10 )
  {
    v11 = v9;
  }
  RaidStartIoPacket(a1, a2, v11);
  return 259LL;
}
