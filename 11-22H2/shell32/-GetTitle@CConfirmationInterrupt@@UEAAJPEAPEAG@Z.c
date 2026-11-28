/*
 * XREFs of ?GetTitle@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1804E6570
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetTitle(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  const GUID *v2; // rbx
  const GUID **v3; // r9
  unsigned int v4; // r8d
  __int64 v5; // r9
  unsigned int v6; // r10d
  char *v7; // r11
  void *v9; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = (const GUID *)((char *)this + 20);
  v3 = (const GUID **)&off_18070C800;
  while ( !IsEqualGUID(v2, *v3) )
  {
    v3 = (const GUID **)(v5 + 56);
    if ( v4 + 1 >= 0x38 )
      return v6;
  }
  return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                         g_hinst,
                         *((unsigned int *)&off_18070C800 + 14 * v4 + 3),
                         v4,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                         v9,
                         v7);
}
