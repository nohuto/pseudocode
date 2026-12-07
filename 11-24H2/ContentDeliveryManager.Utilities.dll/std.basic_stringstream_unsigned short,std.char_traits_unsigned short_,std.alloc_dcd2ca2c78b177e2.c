/*
 * XREFs of ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 * Callers:
 *     ?ActivateSubscriptionIfInactive@SubscribedContentStore@CreativeFramework@@YAXPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEAW4SubscriptionActivationFlags@12@@Z
 *     ?GetNotificationParameters@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEBGPEAPEAUHSTRING__@@PEAU_GUID@@PEAW4CDPActivityType@@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ?GetSubscriptionPlacementNameFromSubscriptionId@SubscribedContentStore@CreativeFramework@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z
 */

__int64 __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        __int64 a1,
        __int64 a2)
{
  int v3; // edx
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // r8
  _BYTE *v8; // rdx
  __int64 v9; // r9

  v3 = *(_DWORD *)(a1 + 136);
  if ( (v3 & 2) != 0 || (v4 = *(unsigned __int64 **)(a1 + 88), !*v4) )
  {
    if ( (v3 & 4) != 0 || (v9 = **(_QWORD **)(a1 + 80)) == 0 )
    {
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)a2 = 0;
      return a2;
    }
    v8 = **(_BYTE ***)(a1 + 48);
    v7 = v9 + 2LL * **(int **)(a1 + 104) - (_QWORD)v8;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 128);
    if ( v5 < *v4 )
    {
      v5 = *v4;
    }
    v6 = *(_QWORD **)(a1 + 56);
    v7 = v5 - *v6;
    v8 = (_BYTE *)*v6;
  }
  std::wstring::wstring(a2, v8, v7 >> 1);
  return a2;
}
