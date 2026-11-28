/*
 * XREFs of ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006B5AC
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x1800150F0 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x1800162AC (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z @ 0x18005A604 (--R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18006D334 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D8290 (--1-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1805DD240 (--1-$out_param_t@V-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@.c)
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x1805DD304 (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 * Callees:
 *     ??1NewMenuEntry@@QEAA@XZ @ 0x1800160D8 (--1NewMenuEntry@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

NewMenuEntry *__fastcall NewMenuEntry::`scalar deleting destructor'(NewMenuEntry *this)
{
  NewMenuEntry::~NewMenuEntry(this);
  operator delete(this, 0x50uLL);
  return this;
}
