/*
 * XREFs of ?OnVolumePolicyChange@CSpatialAudioResourceManager@Sarm@@UEAAJKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 */

__int64 __fastcall Sarm::CSpatialAudioResourceManager::OnVolumePolicyChange(
        Sarm::CSpatialAudioResourceManager *this,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int128 v7; // [rsp+30h] [rbp-58h]
  __int64 (__fastcall **v8)(); // [rsp+40h] [rbp-48h] BYREF
  __int128 v9; // [rsp+48h] [rbp-40h]
  __int64 (__fastcall ***v10)(); // [rsp+78h] [rbp-10h]
  const WCHAR *v11; // [rsp+90h] [rbp+8h] BYREF
  int v12; // [rsp+98h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1801CD178 > 5 )
  {
    v12 = a2;
    v11 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)this,
      byte_1801949F1,
      (__int64)a3,
      a4,
      (__int64)&v12,
      &v11);
  }
  DWORD2(v7) = a2;
  *(_QWORD *)&v7 = (char *)this - 8;
  v8 = off_18017CE68;
  v9 = v7;
  v10 = &v8;
  return CWorkFifo::ScheduleWorkItem((Sarm::CSpatialAudioResourceManager *)((char *)this + 336), (__int64)&v8);
}
