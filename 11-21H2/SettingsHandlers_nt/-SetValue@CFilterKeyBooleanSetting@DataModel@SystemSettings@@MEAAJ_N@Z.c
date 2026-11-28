/*
 * XREFs of ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180071650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int v3; // ebp
  int v4; // edi
  int v5; // esi
  int v6; // edi
  signed int LastError; // eax

  v2 = 1;
  v3 = a2;
  v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 44LL);
  dword_18033C070 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_18033C070, 0);
  v5 = dword_18033C074;
  if ( v3 != ((dword_18033C074 & v4) != 0) )
  {
    if ( (_BYTE)v3 )
      v6 = dword_18033C074 | v4;
    else
      v6 = dword_18033C074 & ~v4;
    dword_18033C074 = v6;
    if ( SystemParametersInfoW(0x33u, 0x18u, &dword_18033C070, 3u) )
    {
      v2 = 0;
      if ( SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x33uLL, 0LL) )
        return v2;
    }
    else
    {
      dword_18033C074 = v5;
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( (v2 & 0x80000000) == 0 )
      return (unsigned int)-2147467259;
  }
  return v2;
}
