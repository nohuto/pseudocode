/*
 * XREFs of GroupSubordinateInterfacesByUFD @ 0x1C002E330
 * Callers:
 *     GroupSubordinateInterfaces @ 0x1C002E0F0 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008B60 (WPP_RECORDER_SF_dd.c)
 */

__int64 __fastcall GroupSubordinateInterfacesByUFD(_QWORD **a1, __int64 a2)
{
  unsigned __int8 *v2; // r8
  __int64 v4; // rbx
  unsigned __int8 *v5; // rdi
  PUSB_COMMON_DESCRIPTOR v7; // rcx
  __int64 bLength; // rax
  unsigned int v9; // r8d
  int v10; // edx
  unsigned __int64 v11; // rbp
  char *v12; // r12
  struct _USB_COMMON_DESCRIPTOR *v13; // rdi
  _QWORD *v14; // rdx
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+30h] [rbp-28h]

  v2 = *(unsigned __int8 **)(a2 + 32);
  v4 = *(unsigned __int16 *)(a2 + 40);
  v5 = v2;
  do
  {
    v7 = USBD_ParseDescriptors(v5, v4, v2, 36);
    if ( !v7 )
      break;
    bLength = v7->bLength;
    if ( (unsigned __int8)bLength < 3u )
      return (unsigned int)-1073741811;
    v2 = &v7->bLength + bLength;
    if ( (char *)v7 + bLength > (char *)&v5[v4] )
      return (unsigned int)-1073741811;
  }
  while ( v7[1].bLength != 6 );
  v9 = 0;
  if ( !v7 )
    return v9;
  v10 = v7->bLength;
  if ( (unsigned __int8)v10 < 4u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Dpc.DeferredRoutine,
        v10,
        8,
        15,
        (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL));
    }
    return (unsigned int)-1073741811;
  }
  v11 = v7->bLength - 4LL;
  if ( v7->bLength != 4LL )
  {
    v12 = (char *)&v7[2];
    v13 = v7 + 2;
    do
    {
      v14 = *a1;
      if ( *a1 == a1 )
        goto LABEL_13;
      while ( 1 )
      {
        v15 = v14[4];
        if ( *(_BYTE *)(v15 + 2) == v13->bLength )
          break;
        v14 = (_QWORD *)*v14;
        if ( v14 == a1 )
          goto LABEL_13;
      }
      if ( !v14 )
      {
LABEL_13:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = v13->bLength;
          LODWORD(v20) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
          WPP_RECORDER_SF_dd(
            (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
            2u,
            8u,
            0xEu,
            (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
            v20,
            v21);
        }
        v9 = -1073741811;
      }
      else if ( ((*(_BYTE *)(v15 + 5) - 2) & 0xF7) == 0 )
      {
        v16 = (_QWORD *)*v14;
        if ( *(_QWORD **)(*v14 + 8LL) != v14
          || (v17 = (_QWORD *)v14[1], (_QWORD *)*v17 != v14)
          || (*v17 = v16, v16[1] = v17, v18 = *(_QWORD **)(a2 + 24), *v18 != a2 + 16) )
        {
          __fastfail(3u);
        }
        *v14 = a2 + 16;
        v14[1] = v18;
        *v18 = v14;
        *(_QWORD *)(a2 + 24) = v14;
      }
      v13 = (struct _USB_COMMON_DESCRIPTOR *)((char *)v13 + 1);
    }
    while ( (char *)v13 - v12 < v11 );
  }
  return v9;
}
