/*
 * XREFs of ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     xxxCloseClipboard
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 *     _ConvertMemHandle
 *     HMValidateHandleNoRip
 */

void __fastcall MungeClipData(struct tagWINDOWSTATION *a1)
{
  struct tagCLIP *ClipFormat; // r14
  struct tagCLIP *v3; // rsi
  struct tagCLIP *v4; // rax
  struct tagCLIP *v5; // rbp
  __int64 v6; // r8
  __int64 v7; // rax
  void *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  struct tagCLIP *v11; // rax
  unsigned int v12; // edx
  struct tagCLIP *v13; // rbx
  struct tagCLIP *v14; // rbp
  struct tagCLIP *v15; // rax
  struct tagCLIP *v16; // rsi
  int Src; // [rsp+58h] [rbp+10h] BYREF

  ClipFormat = FindClipFormat(a1, 1u, 1);
  v3 = FindClipFormat(a1, 7u, 1);
  v4 = FindClipFormat(a1, 0xDu, 1);
  v5 = v4;
  if ( ClipFormat || v3 || v4 )
  {
    if ( !FindClipFormat(a1, 0x10u, 1) )
    {
      v7 = *(_QWORD *)(gptiCurrent + 448LL);
      if ( v7 )
      {
        Src = *(unsigned __int16 *)(v7 + 40);
        v8 = (void *)ConvertMemHandle(&Src, 4uLL, v6);
        v9 = (__int64)v8;
        if ( v8 )
        {
          if ( !(unsigned int)InternalSetClipboardData(a1, 0x10u, v8, 0, 1) )
          {
            v10 = HMValidateHandleNoRip(v9, 6);
            if ( v10 )
            {
              HMUnlockDestroyObject(v10);
            }
          }
        }
      }
    }
    if ( !ClipFormat )
    {
      InternalSetClipboardData(a1, 1u, (void *)1, 0, 1);
    }
    if ( !v3 )
    {
      InternalSetClipboardData(a1, 7u, (void *)1, 0, 1);
    }
    if ( !v5 )
    {
      InternalSetClipboardData(a1, 0xDu, (void *)1, 0, 1);
    }
  }
  if ( !FindClipFormat(a1, 3u, 1) )
  {
    v11 = FindClipFormat(a1, 0xEu, 1);
    if ( v11 )
    {
      v12 = 3;
LABEL_22:
      InternalSetClipboardData(a1, v12, (void *)((*((_QWORD *)v11 + 1) != 0LL) + 3LL), 0, 1);
      goto LABEL_23;
    }
  }
  if ( !FindClipFormat(a1, 0xEu, 1) )
  {
    v11 = FindClipFormat(a1, 3u, 1);
    if ( v11 )
    {
      v12 = 14;
      goto LABEL_22;
    }
  }
LABEL_23:
  v13 = FindClipFormat(a1, 2u, 1);
  v14 = FindClipFormat(a1, 8u, 1);
  v15 = FindClipFormat(a1, 0x11u, 1);
  v16 = v15;
  if ( !v13 )
  {
    if ( !v14 && !v15 )
    {
      return;
    }
    InternalSetClipboardData(a1, 2u, (void *)2, 0, 1);
  }
  if ( !v14 )
  {
    InternalSetClipboardData(a1, 8u, (void *)2, 0, 1);
  }
  if ( !v16 )
  {
    InternalSetClipboardData(a1, 0x11u, (void *)2, 0, 1);
  }
  if ( (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 && !FindClipFormat(a1, 9u, 1) )
  {
    if ( v14 || v16 )
    {
      InternalSetClipboardData(a1, 9u, (void *)2, 0, 1);
    }
    else
    {
      PasteScreenPalette(a1);
    }
  }
}
