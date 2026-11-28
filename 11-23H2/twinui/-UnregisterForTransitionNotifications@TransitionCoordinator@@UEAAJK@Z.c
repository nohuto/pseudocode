/*
 * XREFs of ?UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z @ 0x1800834D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180083688 (-_EnsureSet@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaultH.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1800836D0 (-_FreeBucket@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefault.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x18008A570 (-s_LookupEntry@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefau.c)
 */

__int64 __fastcall TransitionCoordinator::UnregisterForTransitionNotifications(TransitionCoordinator *this, int a2)
{
  char *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = (char *)this + 80;
  v3 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 80);
  v4 = 0;
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC5,
      (int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)v4);
    return v4;
  }
  v5 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
         *((_QWORD *)v2 + 2),
         *((unsigned int *)v2 + 1),
         &v8);
  if ( !(unsigned int)CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                        v2,
                        v5) )
  {
    v4 = -2147319765;
    goto LABEL_6;
  }
  return v4;
}
