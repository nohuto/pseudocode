/*
 * XREFs of ?NotifyOnChanged@CDropShadow@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@ShadowIntermediates@CDropShadow@@QEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CDropShadow::NotifyOnChanged(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v7; // rdx
  _QWORD *v8; // r14
  _QWORD *i; // rbx

  v4 = a2;
  if ( a3 )
  {
    if ( a3 != a1 )
    {
      CDropShadow::ShadowIntermediates::OnChanged((__int64 *)(a1 + 128), a2, a3);
      v8 = *(_QWORD **)(a1 + 208);
      for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
      {
        CDropShadow::ShadowIntermediates::OnChanged(i + 3, v7, a3);
      }
      if ( v4 == 1 )
      {
        v4 = 6;
      }
    }
  }
  return CResource::NotifyOnChanged(a1, v4, a1);
}
