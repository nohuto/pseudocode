/*
 * XREFs of xxxUpdateSystemIconsFromRegistry
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     __security_check_cookie
 *     Feature_2483529018__private_IsEnabledDeviceUsage
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadImage
 */

void __fastcall xxxUpdateSystemIconsFromRegistry(__int64 a1)
{
  int i; // edi
  __int64 v3; // rbp
  __int64 v4; // rdx
  unsigned int v5; // esi
  struct tagCURSOR **Image; // rbx
  struct tagCURSOR *v7; // rbp
  UINT DpiForSystem; // eax
  unsigned int DpiDependentMetric; // ebx
  UINT v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  struct tagCURSOR **v13; // rbx
  __int64 v14; // [rsp+28h] [rbp-270h]
  __int64 v15; // [rsp+30h] [rbp-268h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-258h] BYREF
  WCHAR SourceString[264]; // [rsp+50h] [rbp-248h] BYREF

  DestinationString = 0LL;
  for ( i = 0; i < 7; ++i )
  {
    while ( 1 )
    {
      v3 = 552LL * i;
      LODWORD(v15) = 0;
      LODWORD(v14) = 260;
      FastGetProfileStringFromIDW(
        a1,
        5LL,
        *(unsigned __int16 *)((char *)&gasysico + v3 + 2),
        (__int64)word_1C031336C,
        (__int64)SourceString,
        v14,
        v15);
      if ( SourceString[0] )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        v5 = 592;
      }
      else
      {
        RtlInitUnicodeStringOrId(&DestinationString, (WCHAR *)(unsigned __int16)(i + 100));
        v5 = 576;
      }
      Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&DestinationString, v4, 1u, 0, 0, v5);
      if ( (unsigned int)Feature_2483529018__private_IsEnabledDeviceUsage() )
      {
        Image = DestroyCursorIfNotRoot(Image);
      }
      if ( Image && ((_DWORD)Image[10] & 0x40) == 0 )
      {
        zzzSetSystemImage((struct tagCURSOR *)Image, *(struct tagCURSOR **)((char *)&gasysico + v3 + 8));
      }
      if ( i != 5 )
      {
        break;
      }
      v7 = (struct tagCURSOR *)_HMObjectFromHandle(*(_QWORD *)(gpsi + 6968LL));
      if ( !v7 )
      {
        break;
      }
      DpiForSystem = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(21, DpiForSystem);
      v10 = GetDpiForSystem();
      v11 = GetDpiDependentMetric(20, v10);
      v13 = (struct tagCURSOR **)xxxClientLoadImage((char **)&DestinationString, v12, 1u, v11, DpiDependentMetric, v5);
      if ( (unsigned int)Feature_2483529018__private_IsEnabledDeviceUsage() )
      {
        v13 = DestroyCursorIfNotRoot(v13);
      }
      if ( !v13 || ((_DWORD)v13[10] & 0x40) != 0 )
      {
        break;
      }
      zzzSetSystemImage((struct tagCURSOR *)v13, v7);
      i = 6;
    }
  }
}
