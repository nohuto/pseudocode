/*
 * XREFs of ?GetTitle@CConfirmationInterrupt@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     IsEqualGUID
 */

__int64 __fastcall CConfirmationInterrupt::GetTitle(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  _QWORD *v2; // rbx
  _QWORD **v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // r10d
  char *v7; // r11
  void *v9; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = (_QWORD *)((char *)this + 20);
  v3 = (_QWORD **)&off_18070C890;
  while ( !IsEqualGUID(v2, *v3) )
  {
    v3 = (_QWORD **)(v5 + 56);
    if ( (unsigned int)(v4 + 1) >= 0x38 )
    {
      return v6;
    }
  }
  return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                         g_hinst,
                         *((_DWORD *)&off_18070C890 + 14 * (unsigned int)v4 + 3),
                         v4,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                         v9,
                         v7);
}
