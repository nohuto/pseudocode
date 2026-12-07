/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     W32kEtwEnableCallback
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  unsigned __int8 v10; // cl
  __int64 v11; // rdx
  bool v12; // r9
  int v13; // edx
  int *v14; // rcx
  int v15; // edx
  int v16; // eax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_BYTE *)CallbackContext + 40) = Level;
        *(_QWORD *)&Level = 0LL;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        *((_DWORD *)CallbackContext + 9) = 1;
        if ( *((_WORD *)CallbackContext + 21) )
        {
          do
          {
            v10 = *((_BYTE *)CallbackContext + 40);
            v11 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * Level);
            v12 = (*(_BYTE *)(Level + *((_QWORD *)CallbackContext + 8)) <= v10 || !v10)
               && (!v11
                || (v11 & *((_QWORD *)CallbackContext + 2)) != 0
                && (v11 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3));
            v13 = 1 << (Level & 0x1F);
            v14 = (int *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)Level >> 5));
            if ( v12 )
            {
              v15 = *v14 | v13;
            }
            else
            {
              v15 = *v14 & ~v13;
            }
            *v14 = v15;
            *(_QWORD *)&Level = (unsigned int)(Level + 1);
          }
          while ( Level < (unsigned int)*((unsigned __int16 *)CallbackContext + 21) );
        }
      }
    }
    else
    {
      v16 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v16 )
      {
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v16 - 1) / 32 + 1));
      }
    }
    W32kEtwEnableCallback((struct _GUID *)SourceId, ControlCode, Level, MatchAnyKeyword);
  }
}
