/*
 * XREFs of ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z @ 0x1804E5B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1804E4D70 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetResolutionDescription(CConflictInterrupt *a1, int a2, char *a3, char *a4)
{
  __int64 result; // rax
  unsigned __int16 v9; // r8
  int v10; // ebx
  char v11; // bl
  char v12; // r14
  unsigned int *v13; // rdi
  unsigned int i; // ebp
  __int64 v15; // rdx
  __int64 v16; // rdx
  void *v17; // [rsp+20h] [rbp-38h]
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)a4 = 0LL;
  result = CConflictInterrupt::GetConflictCount(a1, &v18);
  v10 = *((_DWORD *)a1 + 7);
  if ( (((v10 & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
    v11 = v18 == 1;
  else
    v11 = (v10 & 0x100) == 0;
  if ( (int)result >= 0 )
  {
    v12 = 0;
    v13 = (unsigned int *)&unk_180780294;
    for ( i = 0; i < 0xC; ++i )
    {
      if ( v12 )
        break;
      if ( *(v13 - 1) == a2 && *(_BYTE *)v13 == v11 )
      {
        v12 = 1;
        if ( *((_DWORD *)a1 + 9) == 2 )
          v15 = v13[1];
        else
          v15 = v13[2];
        result = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   v15,
                   v9,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                   v17,
                   a3);
      }
      v13 += 4;
    }
    if ( (int)result >= 0 )
    {
      if ( a2 == 5 )
      {
        v16 = 16955LL;
      }
      else
      {
        if ( a2 != 4 )
          return result;
        v16 = (*((_DWORD *)a1 + 7) & 0x1000 | 0x423E000u) >> 12;
      }
      return TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               v16,
               v9,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
               v17,
               a4);
    }
  }
  return result;
}
