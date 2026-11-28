/*
 * XREFs of ?OnListenedEvent@EDPNotificationHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035A5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3893e7aec715d5b41080c0b3afe93903___ @ 0x180359CF0 (Windows--Internal--ComTaskPool--QueueTask__lambda_3893e7aec715d5b41080c0b3afe93903___.c)
 */

void __fastcall EDPNotificationHost::OnListenedEvent(
        EDPNotificationHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v6) )
    {
      Windows::Internal::ComTaskPool::QueueTask__lambda_3893e7aec715d5b41080c0b3afe93903___(v5, v4);
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
