/*
 * XREFs of ?SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z @ 0x180069F48
 * Callers:
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180069E28 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::SetUserSid(
        StateRepository::Cache::Entity::User_NoThrow *this,
        void *a2)
{
  ULONG v4; // eax

  RtlSetLastWin32Error(0);
  v4 = RtlLengthSid(a2);
  memcpy_0((char *)this + 8, a2, v4);
  *((_QWORD *)this + 10) = (char *)this + 8;
  return 0LL;
}
