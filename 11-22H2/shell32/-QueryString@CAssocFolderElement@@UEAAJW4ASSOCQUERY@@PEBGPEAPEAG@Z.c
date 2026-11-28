/*
 * XREFs of ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2990
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CAssocFolderElement::QueryString(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  if ( (_DWORD)a2 == 1507328 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4131LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             a4);
  else
    return CAssocShellElement::QueryString(a1, a2, a3, (__int64)a4);
}
