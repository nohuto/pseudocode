/*
 * XREFs of ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800D9BD8
 * Callers:
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800DA8E0 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800DAA90 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 * Callees:
 *     ?LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ @ 0x1800D999C (-LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        int a2,
        char *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rbx
  __int64 v8; // rdx
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v9; // rcx
  unsigned __int16 **v10; // r8
  int LocalizedChars; // eax
  char v12; // dl
  BOOL v13; // r10d
  unsigned __int16 *v14; // rcx
  const unsigned __int16 *v15; // r11
  unsigned __int16 *v16; // r9
  signed __int64 v17; // rdi
  int v18; // r8d
  __int16 v19; // ax

  v5 = a4;
  EnterCriticalSection(&stru_180334908);
  if ( !byte_180334930 )
  {
    LocalizedChars = SystemSettings::DataModel::CRegionFormatNotificationSingleton::LoadLocalizedChars(v9, v8, v10);
    v12 = byte_180334930;
    if ( LocalizedChars >= 0 )
      v12 = 1;
    byte_180334930 = v12;
  }
  LeaveCriticalSection(&stru_180334908);
  v13 = 0;
  v14 = a5;
  v15 = (const unsigned __int16 *)&a3[2 * v5];
  v16 = a5 + 80;
  if ( a3 < (char *)v15 )
  {
    v17 = a3 - (char *)a5;
    do
    {
      if ( v14 >= v16 )
        goto LABEL_14;
      v18 = *(unsigned __int16 *)((char *)v14 + v17);
      if ( !(_WORD)v18 )
        goto LABEL_36;
      if ( v18 == 39 )
      {
        v13 = !v13;
      }
      else if ( !v13 )
      {
        if ( a2 == 4099 || a2 == 121 )
        {
          switch ( v18 )
          {
            case 'H':
              v19 = word_180334932;
              goto LABEL_35;
            case 'h':
              v19 = word_180334934;
              goto LABEL_35;
            case 'm':
              v19 = word_180334938;
              goto LABEL_35;
            case 's':
              v19 = word_18033493A;
              goto LABEL_35;
            case 't':
              v19 = word_18033493C;
              goto LABEL_35;
          }
        }
        else if ( (unsigned int)(a2 - 31) <= 1 )
        {
          if ( v18 == 77 )
          {
            v19 = word_180334936;
            goto LABEL_35;
          }
          if ( v18 == 100 )
          {
            v19 = word_18033493E;
            goto LABEL_35;
          }
          if ( (_WORD)v18 == 121 )
          {
            v19 = word_180334940;
LABEL_35:
            *v14 = v19;
            goto LABEL_12;
          }
        }
      }
      *v14 = v18;
LABEL_12:
      ++v14;
    }
    while ( (unsigned __int16 *)((char *)v14 + v17) < v15 );
  }
  if ( v14 < v16 )
LABEL_36:
    *v14 = 0;
  else
LABEL_14:
    a5[79] = 0;
}
