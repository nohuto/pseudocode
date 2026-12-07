/*
 * XREFs of SdbpGetStringTableItemFromStringRef
 * Callers:
 *     SdbpGetMappedStringFromTable
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 */

__int64 __fastcall SdbpGetStringTableItemFromStringRef(
        _RTL_RUN_ONCE *Parameter,
        int a2,
        _DWORD *a3,
        _RTL_RUN_ONCE **a4)
{
  _RTL_RUN_ONCE *v4; // rbx
  int v9; // ebp
  _RTL_RUN_ONCE *Ptr; // r14
  int v11; // edi
  int v12; // eax
  NTSTATUS v13; // eax
  bool v14; // sf
  int v15; // eax
  unsigned int v16; // edi
  __int64 result; // rax
  PVOID Context; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v9 = 0;
  Ptr = 0LL;
  Context = 0LL;
  if ( LODWORD(Parameter[2].Ptr) )
  {
    if ( !Parameter[330].Ptr )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetStringTableItemFromStringRef", 751LL, (__int64)"No stringtable in DB");
      v11 = -1073741275;
      goto LABEL_14;
    }
    Ptr = (_RTL_RUN_ONCE *)Parameter[330].Ptr;
    v12 = 6;
  }
  else
  {
    v13 = RtlRunOnceExecuteOnce(Parameter + 328, InitOnceGetStringTableOffset, Parameter, &Context);
    v11 = v13;
    if ( v13 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetStringTableItemFromStringRef",
        771LL,
        (__int64)"RtlRunOnceExecuteOnce failed for InitOnceGetStringTableOffset [%x]",
        v13);
      goto LABEL_14;
    }
    if ( !Context || (v12 = *(_DWORD *)Context) == 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetStringTableItemFromStringRef",
        787LL,
        (__int64)"InitOnceGetStringTableOffset succeeded but failed to find string table");
      v11 = -1073741271;
      goto LABEL_14;
    }
    Ptr = Parameter;
  }
  v9 = v12 + a2;
  if ( (unsigned __int16)SdbGetTagFromTagID((__int64)Ptr, v12 + a2) == 0x8801 )
  {
    v11 = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetStringTableItemFromStringRef",
      801LL,
      (__int64)"Pulled out a non-stringtable item");
    v11 = -1073741788;
  }
LABEL_14:
  v14 = v11 < 0;
  v15 = 0;
  v16 = ~v11;
  if ( !v14 )
  {
    v15 = v9;
    v4 = Ptr;
  }
  *a3 = v15;
  result = v16 >> 31;
  *a4 = v4;
  return result;
}
