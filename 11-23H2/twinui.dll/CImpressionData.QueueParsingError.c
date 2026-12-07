/*
 * XREFs of ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z
 * Callers:
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z
 * Callees:
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windows@@@Z
 */

__int64 __fastcall CImpressionData::QueueParsingError(
        CImpressionData *this,
        struct CJsonSerializer *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  RTL_SRWLOCK *v7; // rbx
  bool v12; // zf
  CJsonSerializer *v13; // rcx
  int EmptyJsonArray; // ebx
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+8h] BYREF

  v7 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v12 = *((_QWORD *)this + 33) == 0LL;
  v16 = v7;
  if ( !v12
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33),
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v13, (struct Windows::Data::Json::IJsonArray **)this + 33),
        EmptyJsonArray >= 0) )
  {
    EmptyJsonArray = CJsonSerializer::SerializeAndAddParsingErrorToArray(
                       a2,
                       a3,
                       a4,
                       a5,
                       a7,
                       a6,
                       *((__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))this
                       + 33));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return (unsigned int)EmptyJsonArray;
}
