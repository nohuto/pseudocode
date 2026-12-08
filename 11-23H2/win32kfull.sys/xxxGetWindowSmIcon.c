/*
 * XREFs of xxxGetWindowSmIcon
 * Callers:
 *     SendDwmIconChange
 *     xxxDrawCaptionTemp
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 *     HMValidateHandleNoSecure
 *     xxxCreateWindowSmIcon
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxGetWindowSmIcon(struct tagWND *BugCheckParameter2, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  int WindowSmIcon; // eax
  _BYTE *v9; // rcx
  __int64 v10[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  SmartObjStackRefBase<tagCLS>::Init(v10, *((_QWORD *)BugCheckParameter2 + 17));
  v4 = *((_QWORD *)BugCheckParameter2 + 5);
  v5 = *(_QWORD *)(v4 + 264);
  if ( !v5 || (v6 = HMValidateHandleNoSecure(*(_QWORD *)(v4 + 264), 3)) == 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)v10[0] + 112LL);
    if ( !v6 )
    {
      v9 = (_BYTE *)*((_QWORD *)BugCheckParameter2 + 5);
      if ( (v9[21] & 2) != 0 || (v9[20] & 8) != 0 && (v9[24] & 0x40) != 0 )
      {
        goto LABEL_6;
      }
      if ( a2 )
      {
        goto LABEL_6;
      }
      v11 = 0LL;
      if ( xxxSendTransformableMessageTimeout(
             (unsigned __int64 *)BugCheckParameter2,
             0x37u,
             0LL,
             0LL,
             0,
             0x64u,
             (unsigned __int64 *)&v11,
             1,
             0) )
      {
        v5 = v11;
      }
      if ( !v5
        || (WindowSmIcon = xxxCreateWindowSmIcon(BugCheckParameter2, v5, 0),
            (v6 = HMValidateHandleNoSecure(WindowSmIcon, 3)) == 0) )
      {
LABEL_6:
        v6 = qword_1C035FD30;
      }
    }
  }
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(v10);
  return v6;
}
