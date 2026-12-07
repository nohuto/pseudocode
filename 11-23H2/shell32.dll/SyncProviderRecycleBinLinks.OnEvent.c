/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___
 */

void __fastcall SyncProviderRecycleBinLinks::OnEvent(SyncProviderRecycleBinLinks *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall **v6)(__int64); // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  __int64 (__fastcall *v11)(__int64); // [rsp+38h] [rbp+10h] BYREF

  v11 = (__int64 (__fastcall *)(__int64))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v11) )
  {
    v4 = *((_QWORD *)this + 28);
    if ( v4 )
    {
      v5 = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
             v4,
             *((_DWORD *)this + 53),
             (unsigned __int8 *)a2);
      if ( *(_DWORD *)v5 == 1 )
      {
        v6 = *(__int64 (__fastcall ***)(__int64))(v5 + 16);
        v11 = *v6;
        CloudFilesTelemetry::CloudRecycleLinkClicked<unsigned short *>((__int64 *)&v11);
        v11 = v6[1];
        Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___(v7, &v11);
      }
    }
    *((_BYTE *)a2 + 16) = 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v11 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v11) )
    {
      SyncProviderRecycleBinLinks::SetColors(this, v8, v9, v10);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
